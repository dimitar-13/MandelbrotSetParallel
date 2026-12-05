#pragma once
#include "structs/Interval.h"
#include "structs/ImaginaryNumber.h"
#include "structs/Size2D.h"
#include "constants/TestbenchConstants.h"
#include <iostream>

class Generator
{
public:
    Generator(Interval x_interval, Interval y_interval, Size2D image_size) :
        m_XInterval(x_interval), m_YInterval(y_interval), m_ImageSize(image_size)
    {
        double imageSize_x = image_size.width - 1;
        double imageSize_y = image_size.height - 1;
        x_offset = (m_XInterval.end - m_XInterval.start) / imageSize_x;
        y_offset = (m_YInterval.end - m_YInterval.start) / imageSize_y;
    }

    virtual void generate() = 0;

    float GetPixelIterationCount(ImaginaryNumber point)
    {
        ImaginaryNumber z = ImaginaryNumber(0.0f, 0.0f);
        float z_length = 0.0f;
        size_t iterations = 0;
        while (iterations < TestbenchConstants::ITERATIONS_COUNT && z_length < TestbenchConstants::THRESHOLD)
        {
            z = z*z + point;
            z_length = z.length();
            iterations++;
        }
        return iterations;
    }

public:
    Interval m_XInterval;
    Interval m_YInterval;
    Size2D m_ImageSize;
    double x_offset, y_offset;
};