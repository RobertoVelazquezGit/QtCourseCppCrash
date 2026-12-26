/// @file main.cpp
/// @brief Starts the Qt Widgets application.
#include "guiintro.h"
#include <QtWidgets/QApplication>

/// @brief Shows GuiIntro and starts the Qt event loop.
/// @param argc Number of command-line arguments.
/// @param argv Command-line arguments passed to QApplication.
/// @return Exit code from the Qt event loop.
int main(int argc, char *argv[])
{
    QApplication app(argc, argv);
    GuiIntro window;
    window.show();
    return app.exec();
}
