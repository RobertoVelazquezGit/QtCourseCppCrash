/// @file main.cpp
/// @brief Traces the construction of a rectangle and a box.
#include <iostream>

/// @brief Represents a rectangular base with integer dimensions.
class Rectangle {

public:
    //Constructors
    /// @brief Prints a message and leaves both dimensions uninitialized.
    /// @note Call setWidth() and setLength() before reading the area.
    Rectangle();
    /// @brief Creates a rectangle with the supplied dimensions.
    /// @param w Width of the rectangle.
    /// @param l Length of the rectangle.
    Rectangle(int w, int l);

    /// @brief Sets the width.
    /// @param width New width.
    void setWidth(int width);
    /// @brief Sets the length.
    /// @param length New length.
    void setLength(int length);
    /// @brief Calculates the area without changing the rectangle.
    /// @pre Both dimensions must be initialized.
    /// @return Width times length in square units.
    int get_area()const;

private:
    /// @brief Width of the rectangle.
    int m_width;
    /// @brief Length of the rectangle.
    int m_length;
};


//Constructor Impementations
Rectangle::Rectangle() {
    std::cout << "No param constructor called" << std::endl;
}
Rectangle::Rectangle(int w, int l) {
    std::cout << "Two param constructor called" << std::endl;
    m_width = w;
    m_length = l;
}

//Other methods
void Rectangle::setWidth(int width) {
    m_width = width;
}
void Rectangle::setLength(int length) {
    m_length = length;
}

int Rectangle::get_area() const
{
    return m_width * m_length;
}

//Box class
/// @brief Combines a rectangular base and a height to calculate volume.
class Box
{
public:
    /// @brief Initializes the base and height before printing the constructor message.
    /// @param w Width of the base.
    /// @param l Length of the base.
    /// @param h Height of the box.
    Box(int w, int l, int h) :m_r(w, l), m_height(h) // Initializer list
    {
        std::cout << "Para Constructor Called" << std::endl;
    }

    /// @brief Calculates the volume of the box.
    /// @return Base area times height in cubic units.
    int get_volume()
    {
        return m_r.get_area() * m_height;
    }

private:
    /// @brief Rectangular base constructed from the width and length.
    Rectangle m_r;
    /// @brief Height above the base.
    int m_height;
};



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
