/// @file Box.cpp
/// @brief Implements box construction and volume calculation.
#include "Box.h"

#include <iostream>

Box::Box(int w, int l, int h)
    : m_r(w, l), m_height(h)
{
    std::cout << "Para Constructor Called" << std::endl;
}

int Box::get_volume()
{
    return m_r.get_area() * m_height;
}
