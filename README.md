# QtCourseCppCrash

A hands-on C++17 and Qt 6 course using Visual Studio and CMake. Each exercise has its own `CMakeLists.txt` and builds a standalone executable.

## Projects

| Project | What you will learn |
| --- | --- |
| [ConsoleApp](ConsoleApp/README.md) | Compare `qDebug()` with `std::cout` and explore how the Qt event loop affects program execution. |

## Run an exercise

Open the course folder in Visual Studio, select the `Debug-x64` preset and choose the executable to run. To generate the documentation for an exercise, run `doxygen Doxyfile` from its folder and open `doc/html/index.html`.

## Add a project

Register the folder with `add_subdirectory()` in the [root CMakeLists.txt](CMakeLists.txt) and add a row to the table above. Write the project README and source comments in English. Follow the [Doxygen guide](GuideDoxy.md) to set `PROJECT_NAME`, `PROJECT_BRIEF` and `INPUT` in the project's `Doxyfile`.
