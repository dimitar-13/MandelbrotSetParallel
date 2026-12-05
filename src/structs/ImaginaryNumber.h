#pragma once
#include <cmath>

struct ImaginaryNumber
{

    ImaginaryNumber(double x, double y) : x(x), y(y) {}

    ImaginaryNumber operator+(const ImaginaryNumber& other) const
    {
        return ImaginaryNumber{x + other.x, y + other.y};
    }

    ImaginaryNumber operator-(const ImaginaryNumber& other) const
    {
        return ImaginaryNumber{ x - other.x, y - other.y };
    }

    ImaginaryNumber operator*(const ImaginaryNumber& other) const
    {
        return ImaginaryNumber{ x * other.x - y * other.y, x * other.y + y * other.x };
    }

    const double length() const
    {
        return sqrt(x * x + y * y);
    }

    double x;
    double y;
};