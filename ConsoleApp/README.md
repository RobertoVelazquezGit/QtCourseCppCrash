# ConsoleApp

This exercise compares two ways to print messages in a C++17 console application. Qt Core is the only Qt module it requires.

## Run the example

Open the QtCourseCppCrash folder in Visual Studio, select `Debug-x64` and choose `ConsoleApp.exe`. Press **Ctrl+F5** and check where each message appears.

| Expression | Message | Destination |
| --- | --- | --- |
| `qDebug()` | Hello, Qt! | Qt's logging system. When you press F5, look in the debugger's Output window as well. |
| `std::cout` | Hello, C++! | Standard output. `std::endl` adds a newline and flushes the stream. |

The messages may appear in a different order because they use separate output channels. On Windows, this project builds a console executable by omitting the `WIN32` option from `qt_add_executable()`.

## Why does the program stay open?

In main.cpp, main() creates a `QCoreApplication` and prints both messages before calling `app.exec()`. This call starts the Qt event loop. The example never asks the loop to exit, so close the console or stop debugging to end the program.

Try replacing `return app.exec();` with `return 0;` and run the example again. Both messages still appear, and the process exits immediately.

## Regenerate the documentation

With Doxygen and Graphviz on your PATH, run these commands from the ConsoleApp folder. You can generate the documentation before building the application.

```powershell
doxygen Doxyfile
Start-Process .\doc\html\index.html
```

Doxygen uses this README as the main page. The main.cpp page documents main() and links to the source code and the include dependency graph.
