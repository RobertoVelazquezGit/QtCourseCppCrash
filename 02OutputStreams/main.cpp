/// @file main.cpp
/// @brief Demonstrates the four standard narrow character streams in C++.

#include <iostream>

using namespace std;

/// @brief Prints sample messages, reads one word and echoes it as a first name.
/// @return Zero after the input attempt, even if extraction fails.
int main()
{
    //1.cout
    std::cout << "Hello World!" << std::endl;
    //2.cerr
    std::cerr << "There was an error" << std::endl;
    //3.clog
    std::clog << "This is a log message" << std::endl;

    //4.cin
    std::string name;
    std::cout << "Please type in your firstname : ";
    std::cin >> name;

    std::cout << "Your firstname is : " << name << std::endl;
    return 0;
}
