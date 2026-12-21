/// @file main.cpp
/// @brief Console output with Qt Core and C++.
#include <QtCore/QCoreApplication>
#include <QtCore/QDebug>    
#include <iostream>

/// @brief Prints two greetings and starts the Qt event loop.
/// @param argc Number of command-line arguments.
/// @param argv Command-line arguments, including the executable name.
/// @return The exit code returned by the Qt event loop.
int main(int argc, char *argv[])
{
    QCoreApplication app(argc, argv);

	qDebug() << "Hello, Qt!";   
	std::cout << "Hello, C++!" << std::endl;	

    return app.exec();
}
