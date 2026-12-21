#include <QtCore/QCoreApplication>
#include <QtCore/QDebug>    
#include <iostream>

int main(int argc, char *argv[])
{
    QCoreApplication app(argc, argv);

	qDebug() << "Hello, Qt!";   
	std::cout << "Hello, C++!" << std::endl;	

    return app.exec();
}
