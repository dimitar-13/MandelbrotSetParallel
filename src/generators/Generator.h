#pragma once
#include "structs/ComplexRegion.h"
#include "structs/ImaginaryNumber.h"
#include "structs/Size2D.h"
#include "constants/TestbenchConstants.h"
#include <iostream>
#include <fstream>

class Generator
{
public:
    Generator(ComplexRegion region, Size2D image_size) :
        m_region(region), m_ImageSize(image_size)
    {
        double imageSize_x = image_size.width - 1;
        double imageSize_y = image_size.height - 1;
        x_offset = (m_region.end_X - m_region.start_X) / imageSize_x;
        y_offset = (m_region.end_Y - m_region.start_Y) / imageSize_y;
    }

    virtual void generate() = 0;

    int GetPixelIterationCount(ImaginaryNumber point)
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

    virtual void appendResultsToString(std::fstream& outputFile) = 0;

public:
    ComplexRegion m_region;
    Size2D m_ImageSize;
    double x_offset, y_offset;
};