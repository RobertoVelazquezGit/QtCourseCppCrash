/// @file Rectangle.h
/// @brief Declares the rectangle interface.
#pragma once

/// @brief Represents a rectangular base with integer dimensions.
class Rectangle {

public:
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
    int get_area() const;

private:
    /// @brief Width of the rectangle.
    int m_width;
    /// @brief Length of the rectangle.
    int m_length;
};
