# 11ClassesMultipleFiles

This exercise splits Rectangle and Box into separate headers and implementation files. The program still computes the area of a 10 by 20 rectangle and the volume of a box with the same base dimensions and a height of 30.

## Follow the dependencies

- `main.cpp` includes both headers and uses the public interfaces.
- `geometry/Rectangle.h` declares the constructors, setters and area method. `geometry/Rectangle.cpp` defines them.
- `geometry/Box.h` includes `Rectangle.h` because each Box contains a Rectangle by value. The compiler needs its complete definition to determine the size of a Box.
- `geometry/Box.cpp` constructs the base and multiplies its area by the height.

Each of the three source files compiles separately. The linker combines their object files into one executable.

## From project name to executable

`project(11ClassesMultipleFiles LANGUAGES CXX)` sets `PROJECT_NAME` to `11ClassesMultipleFiles` in this directory and enables C++. When you configure the whole course, `CMAKE_PROJECT_NAME` holds the top-level name, `QtCourseCppCrash`. When you configure this exercise alone, both variables hold `11ClassesMultipleFiles`.

The executable shares the project name because we pass `${PROJECT_NAME}` to `qt_add_executable()`. Once the target exists, `target_sources()` attaches the files directly to it.

```cmake
qt_add_executable(${PROJECT_NAME})

target_sources(${PROJECT_NAME}
    PRIVATE
        main.cpp
        geometry/Rectangle.h
        geometry/Rectangle.cpp
        geometry/Box.h
        geometry/Box.cpp
)
```

## Why list the .h files?

The three `.cpp` files compile separately. The compiler reads the headers through `#include`, so neither header needs its own object file. This example would also compile with just the three `.cpp` entries.

Listing the headers explicitly helps Visual Studio show them alongside their implementations in CMake Targets View. It also lets CMake's `AUTOMOC` scan listed headers for Qt macros such as `Q_OBJECT` when enabled. Neither class uses that macro in this exercise.

## How CMake finds the geometry headers

```cmake
target_include_directories(${PROJECT_NAME} PRIVATE "${CMAKE_CURRENT_SOURCE_DIR}/geometry")
```

Listing a header in `target_sources()` associates it with the target. The compiler also needs to know where to look for it. Here, `target_include_directories()` adds the `geometry` folder to the header search path for every source file in the executable. That lets `main.cpp` use `#include "Rectangle.h"` and `#include "Box.h"` without the `geometry/` prefix.

## Which source directory does CMake mean?

When you configure the whole course, CMake starts in `QtCourseCppCrash`. The root file calls `add_subdirectory("11ClassesMultipleFiles")`, and the exercise calls `project(11ClassesMultipleFiles LANGUAGES CXX)`. At that point, the project root and the current source directory coincide.

| Variable | What it identifies | Value inside the exercise |
| --- | --- | --- |
| `CMAKE_SOURCE_DIR` | The top-level source directory passed to CMake | `QtCourseCppCrash/` |
| `PROJECT_SOURCE_DIR` | The source directory of the most recent `project()` call in this directory or an ancestor | `QtCourseCppCrash/11ClassesMultipleFiles/` |
| `CMAKE_CURRENT_SOURCE_DIR` | The source directory CMake is currently processing | `QtCourseCppCrash/11ClassesMultipleFiles/` |

The table shows shortened paths. CMake stores absolute paths. If you configure the exercise on its own, all three variables point to the exercise folder.

### What if geometry had its own CMakeLists.txt?

Currently, `geometry` only contains C++ files. Imagine moving the geometry source list and include path into `geometry/CMakeLists.txt`. After creating the executable, the exercise would call `add_subdirectory(geometry)`. Without another `project()` call, the values inside that subdirectory would be:

```text
QtCourseCppCrash/                 <- CMAKE_SOURCE_DIR
└── 11ClassesMultipleFiles/       <- PROJECT_SOURCE_DIR
    └── geometry/                 <- CMAKE_CURRENT_SOURCE_DIR
        └── CMakeLists.txt
```

Inside that hypothetical file, the include path would be:

```cmake
target_include_directories(${PROJECT_NAME} PRIVATE "${CMAKE_CURRENT_SOURCE_DIR}")
```

Here, appending `/geometry` would point to `geometry/geometry`. The equivalent path from the exercise root is `${PROJECT_SOURCE_DIR}/geometry`. The target name stays `11ClassesMultipleFiles` because the subdirectory inherits `PROJECT_NAME`.

## Why all three commands use PRIVATE

```cmake
target_link_libraries(${PROJECT_NAME} PRIVATE Qt::Core)
```

In CMake, `PRIVATE` means the target uses a requirement itself without passing it on to targets that link to it. This scope applies to the whole executable and is independent of C++ class access control.

- For `target_sources()`, the files belong to this executable and are not added to the source lists of consumers.
- For `target_include_directories()`, the executable's source files can include the geometry headers by name.
- For `target_link_libraries()`, the executable links to `Qt::Core` and receives its compile requirements, including Qt's header search paths.

This exercise produces a standalone executable, so it has no consumers that need to inherit either requirement. If we moved the classes into a reusable library, we could mark its header directory `PUBLIC` so both the library and its consumers could include `Rectangle.h` and `Box.h`.

## Configure and build from PowerShell

Open **Developer PowerShell** with MSVC targeting x64. The course presets use Ninja and leave architecture selection to the calling environment. Run these commands from the course root, where the preset files live.

```powershell
Set-Location C:\Dev\curso2627\Qt6Udemy\QtCourseCppCrash
$env:VSCMD_ARG_TGT_ARCH
cmake --list-presets
```

Check that the architecture is `x64`. If it is `x86`, CMake may reject the installed 64-bit Qt package. To switch to x64 with this Visual Studio 2022 Community installation, run:

```powershell
& "C:\Program Files\Microsoft Visual Studio\2022\Community\Common7\Tools\Launch-VsDevShell.ps1" -Arch amd64 -HostArch amd64 -SkipAutomaticLocation
```

### Configure the course and build only exercise 11

```powershell
cmake --preset Debug-x64
cmake --build ./out/build/debug --target 11ClassesMultipleFiles
```

The first command configures all exercises and prints their CMake status messages. The second builds this executable and its dependencies. Add `--verbose` to the build command to see the commands Ninja runs for pending work.

### Build the entire course

After configuring Debug, omit `--target` to build the default set of targets:

```powershell
cmake --build ./out/build/debug
```

Release uses its own build directory. Configure it before the first Release build:

```powershell
cmake --preset Release-x64
cmake --build ./out/build/release
```

If CMake cached the wrong compiler, first correct the shell architecture. With CMake 3.24 or later, the following command recreates the Debug cache and CMake configuration files. This is optional for routine builds.

```powershell
cmake --fresh --preset Debug-x64
```

## Why Ninja reports Automatic MOC and UIC

This exercise calls `qt_standard_project_setup()` after finding Qt and before creating the executable. Qt sets `CMAKE_AUTOMOC` and `CMAKE_AUTOUIC` to true if they are undefined. CMake uses these defaults to initialize properties on targets created afterward.

| Tool | Purpose |
| --- | --- |
| MOC | Generates C++ meta-object code for classes that use macros such as `Q_OBJECT`. |
| UIC | Generates C++ headers from Qt Designer forms such as `widget.ui`. |
| RCC | Compiles Qt resources from `.qrc` files. The setup command does not enable `CMAKE_AUTORCC` automatically. |

Ninja can display `Automatic MOC and UIC for target 11ClassesMultipleFiles` while checking the target. Neither Rectangle nor Box uses `Q_OBJECT`, and the exercise has no forms. The message identifies the automatic processing step and does not imply that either class needs generated Qt code.

## View CMake status messages in Visual Studio

Open the **QtCourseCppCrash** folder in Visual Studio and select the **Debug-x64** preset.

1. Open **View > Output** (`Ctrl+Alt+O`).
2. In **Show output from**, select **CMake**.
3. Choose **Project > Configure QtCourseCppCrash**. This runs CMake again using the existing cache.
4. Look for `Project name` in the Output window. The five `message(STATUS ...)` calls immediately after `project()` in this exercise print values like these:

```text
-- Project name: 11ClassesMultipleFiles
-- Root project: QtCourseCppCrash
-- Source directory: C:/Dev/curso2627/Qt6Udemy/QtCourseCppCrash/11ClassesMultipleFiles
-- Binary directory: C:/Dev/curso2627/Qt6Udemy/QtCourseCppCrash/out/build/debug/11ClassesMultipleFiles
-- Current source directory: C:/Dev/curso2627/Qt6Udemy/QtCourseCppCrash/11ClassesMultipleFiles
```

The paths depend on your checkout location and active preset. Compare the last two lines to see where the source files live and where CMake places the build files for this exercise.

### Configure vs. Build

| Action | What happens | When to use it |
| --- | --- | --- |
| **Configure** | CMake evaluates the CMakeLists.txt files, resolves dependencies and prints status messages. The generation step then writes the build rules for Ninja. | Run it to inspect CMake variables or refresh the build rules. |
| **Build** | Ninja uses the generated rules to compile changed sources and link the executable as needed. | Run it after editing C++ code. |

Visual Studio may configure automatically as soon as you save a CMakeLists.txt file. A build can also trigger reconfiguration if the rules are out of date. Once the rules are current, another build can finish without repeating any status messages. To see the messages again, choose **Configure QtCourseCppCrash**. You can keep the cache.

### What runs after each change?

**Configure** evaluates the project and generates build rules without building the application. **Build** uses those rules. If a CMake input has changed, Ninja first asks CMake to configure and generate again. It then compiles only the affected translation units and relinks the executable when needed.

Assume the previous build succeeded, you make one change at a time, and Visual Studio has yet to reconfigure automatically. Each row describes the next build of this exercise with the same preset.

| Change | Configure | Compile | Link |
| --- | --- | --- | --- |
| Edit `main.cpp` | No | Yes, only `main.cpp` | Yes |
| Edit `Rectangle.cpp` | No | Yes, only `Rectangle.cpp` | Yes |
| Edit `Rectangle.h` | No | Yes, all three source files | Yes |
| Add only a `message(STATUS ...)` to `CMakeLists.txt` | Yes | No | No |
| Add a new `.cpp` file to `target_sources()` | Yes | Yes, the new file | Yes |
| Edit `README.md` | No | No | No |
| Make no changes | No | No | No |

**Why does one header affect three files?** Both `main.cpp` and `Rectangle.cpp` include `Rectangle.h` directly. `Box.cpp` includes it indirectly through `Box.h`. Ninja tracks both kinds of dependency.

**Why can a status message appear without compilation?** Adding a message makes CMake read the project again, but the compiler and linker commands stay the same. If Visual Studio already configured on save, the next build may simply report `ninja: no work to do.` After editing this README, run Doxygen separately to refresh the HTML.

## Run in Visual Studio

Open QtCourseCppCrash, select `Debug-x64`, choose `11ClassesMultipleFiles.exe` and press **Ctrl+F5**. The second rectangle is the base of the box.

```text
Two param constructor called
area : 200
Two param constructor called
Para Constructor Called
volume : 6000
```

## Generate documentation

Run `doxygen Doxyfile` from this folder with Graphviz on your PATH. Open `doc/html/index.html` and follow the include graph for Box.h.
