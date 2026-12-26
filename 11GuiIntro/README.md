# 11GuiIntro

This first Qt Widgets exercise opens a QMainWindow with a **Click** button. One click writes a debug message and opens an information dialog.

## How we added 11GuiIntro to the existing CMake course

**The wizard reported an error, but it had already created the project files.** We kept those files and registered the exercise manually in the course's root CMakeLists.txt.

1. In Visual Studio, use **File > Open > Folder** to open `QtCourseCppCrash`.
2. Choose **File > Add > New Project** and select **Qt Widgets Application**.
3. Choose **Add to solution**, enter `11GuiIntro` as the project name and use the course root as the location. Check that the destination ends in `QtCourseCppCrash\11GuiIntro` only once.
4. In the Qt wizard, select **CMake Project for Qt**, Qt 6.12.1 for MSVC 2022 x64, and the Debug and Release configurations. Use `GuiIntro` as the class name and `QMainWindow` as its base. Finish the wizard.

### What happened after the error

Visual Studio displayed **“Cannot create a file when that file already exists.”** After dismissing the dialog and reopening the course with **File > Open > Folder**, we found the generated files in `11GuiIntro`:

- `CMakeLists.txt` and `qt.cmake` for the CMake target
- `main.cpp`, `guiintro.h` and `guiintro.cpp` for the application and window
- `guiintro.ui` for the Designer form and `CMakeUserPresets.json` for local settings

![Visual Studio reporting a file creation conflict](images/visual-studio-error.png)

*The screenshot shows the same error during the earlier 13GuiIntro console attempt. For 11GuiIntro we selected Qt Widgets Application.*

**Check the files before retrying the wizard.** The dialog did not identify the conflicting file. In this case the generated sources were usable. Seeing them in Folder View confirmed that they existed on disk. One manual step was still needed to include the target in the course build.

We added this line once to `QtCourseCppCrash/CMakeLists.txt`, alongside the other exercises:

```cmake
add_subdirectory("11GuiIntro")
```

With **Debug-x64** selected, use **Project > Configure QtCourseCppCrash**. Select `11GuiIntro.exe` as the startup item and build it. The successful build produced `out/build/debug/11GuiIntro/11GuiIntro.exe`, confirming that the root project included the new target.

## Run the example

Press **Ctrl+F5** and click **Click** once. The dialog titled **Message** and the call to `qDebug()` use the same text:

```text
You had to click that button. Didn't you!
```

Close the dialog to return to the main window. With **F5**, also check **Output > Debug** for the log message.

## How the button finds its slot

The button displays **Click**, but its object name in `guiintro.ui` is `myButton`. Qt matches the slot name using the pattern `on_<objectName>_<signalName>()`. The `on_` prefix starts the pattern, `myButton` identifies the sender and `clicked` names the signal.

```text
myButton  -- clicked() -->  GuiIntro::on_myButton_clicked()
```

The constructor calls `ui->setupUi(this)`. The generated setup code calls `QMetaObject::connectSlotsByName()`, which connects the button to the matching private slot. Adding an explicit `connect()` for the same pair could run the slot twice. If you rename the button in Designer, update the slot name and rebuild. Edit the form rather than the generated `ui_guiintro.h`.

## Show the console on Windows

In `11GuiIntro/CMakeLists.txt`, we changed `WIN32_EXECUTABLE` from `TRUE` to `FALSE` after creating the target:

```cmake
set_target_properties(${PROJECT_NAME}
    PROPERTIES
        WIN32_EXECUTABLE FALSE
)
```

Rebuild the target after changing this property. With `FALSE`, Windows uses the console subsystem. The program can inherit an existing console or open one when launched from Visual Studio. The Qt window still appears because main() calls `window.show()`. Set the property back to `TRUE` to launch the GUI without an automatic console. Qt's logging settings and the debugger can affect where debug messages appear.

## Regenerate the documentation

From the `11GuiIntro` folder, run these commands with Doxygen and Graphviz on your PATH:

```powershell
doxygen Doxyfile
Start-Process .\doc\html\index.html
```
