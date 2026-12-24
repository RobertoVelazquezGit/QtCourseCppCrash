/// @file main.cpp
/// @brief Traces the construction of a rectangle and a box.
#include "Rectangle.h"
#include "Box.h"    

#include <iostream>

/// @brief Constructs both objects and prints their area and volume.
/// @return Zero on successful completion.
int main()
{
    Rectangle r(10, 20);
    std::cout << "area : " << r.get_area() << std::endl;

    Box b(10, 20, 30);
    std::cout << "volume : " << b.get_volume() << std::endl;
    return 0;
}
