#include "SynchronousGenerator.h"
#include <string>

void SynchronousGenerator::generate()
{
    for (int x = 0; x < m_ImageSize.width; x++)
    {
        double real = m_region.start_X + x * x_offset;
        for (int y = 0; y < m_ImageSize.height; y++)
        {
            double imag = m_region.start_Y + y * y_offset;
            m_iterationCount += this->GetPixelIterationCount(ImaginaryNumber(real, imag));
        }
    }
}

void SynchronousGenerator::appendResultsToString(std::fstream& outputFile)
{
    outputFile << "<iterationCount>" + std::to_string(m_iterationCount) + "</iterationCount>";
}
