/// @file Box.h
/// @brief Declares a box with a rectangular base.
#pragma once

#include "Rectangle.h"

/// @brief Combines a rectangular base and a height to calculate volume.
class Box
{
public:
    /// @brief Initializes the base and height before printing the constructor message.
    /// @param w Width of the base.
    /// @param l Length of the base.
    /// @param h Height of the box.
    Box(int w, int l, int h);

    /// @brief Calculates the volume of the box.
    /// @return Base area times height in cubic units.
    int get_volume();

private:
    /// @brief Rectangular base constructed from the width and length.
    Rectangle m_r;
    /// @brief Height above the base.
    int m_height;
};
