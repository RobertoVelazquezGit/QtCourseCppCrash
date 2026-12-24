/// @file main.cpp
/// @brief Declares and uses a rectangle to demonstrate access control.
#include <iostream>


/// @brief Stores two dimensions and calculates their product.
class Rectangle {
public:
    /// @brief Sets the width.
    /// @param width Width in whole units.
    void set_width(int width);
    /// @brief Sets the height.
    /// @param height Height in whole units.
    void set_height(int height);
    /// @brief Calculates the area without modifying the rectangle.
    /// @pre Set both dimensions before calling this method.
    /// @return Width times height in square units.
    double get_area()const;

private:
    /// @brief Width assigned by set_width().
    double m_width;
    /// @brief Height assigned by set_height().
    double m_height;
};

//Implementations
void Rectangle::set_width(int width) {
    m_width = width;
}
void Rectangle::set_height(int height) {
    m_height = height;
}
double Rectangle::get_area()const {
    return m_width * m_height;
}

/// @brief Prints the area of a 10 by 30 rectangle.
/// @return Zero on successful completion.
int main()
{
    Rectangle r;
    r.set_width(10.0);
    r.set_height(30.0);
    std::cout << "area : " << r.get_area() << std::endl;

    //Can't access private data of the class from the outside
    //std::cout << "width : " << r.m_width << std::endl;

    return 0;
}
