# QtCourseCppCrash

A hands-on C++17 and Qt 6 course using Visual Studio and CMake. Each exercise has its own `CMakeLists.txt` and builds a standalone executable.

## Projects

| Project | What you will learn |
| --- | --- |
| [ConsoleApp](ConsoleApp/README.md) | Compare `qDebug()` with `std::cout` and explore how the Qt event loop affects program execution. |
| [02OutputStreams](02OutputStreams/README.md) | Compare standard output, errors and logging, then read a first name with `std::cin`. |
| [03DataTypes](03DataTypes/README.md) | Compare type sizes with `sizeof` and see how C++ converts a negative integer to `unsigned int`. |
| [05GuessNumberConsole](05GuessNumberConsole/README.md) | Generate a number from 1 to 10 and use a `do-while` loop to guide the player with higher or lower hints. |
| [09ClassDeclaration](09ClassDeclaration/README.md) | Declare a Rectangle class, define its methods outside the class and calculate the area using private data. |
| [10ClassConstructors](10ClassConstructors/README.md) | Compare overloaded constructors and trace how a Box initializes its Rectangle member before the constructor body runs. |
| [11ClassesMultipleFiles](11ClassesMultipleFiles/README.md) | Split Rectangle and Box into headers and source files and build them together with CMake. |
| [11GuiIntro](11GuiIntro/README.md) | Add a Qt Widgets project to the course after a wizard error, connect a button by name and enable the Windows console. |

## Run an exercise

Open the course folder in Visual Studio, select the `Debug-x64` preset and choose the executable to run. To generate the documentation for an exercise, run `doxygen Doxyfile` from its folder and open `doc/html/index.html`.

## Add a project

Follow this checklist for every new exercise. Write all documentation and source comments in English.

1. Give the exercise its own folder and CMake target. Register it with `add_subdirectory()` in the [root CMakeLists.txt](CMakeLists.txt).
2. Write a project README that explains the learning goal, how to run the executable and what to expect. Include a sample session when the program reads input.
3. Document each source file and its functions with Doxygen comments. Use `/// @file` and `/// @brief`, plus `@param` and `@return` where applicable.
4. Copy an existing exercise's Doxyfile and update `PROJECT_NAME`, `PROJECT_BRIEF` and `INPUT`. Use the README as the main page and set `OUTPUT_DIRECTORY = doc`. See the [Doxygen guide](GuideDoxy.md) for configuration details.
5. Run `doxygen Doxyfile` in the exercise folder. Open `doc/html/index.html` and check the main page and source documentation.
6. Add a row to the Projects table above with a link to the exercise README and a summary of what it teaches.
