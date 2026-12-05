#include "SynchronousGenerator.h"

void SynchronousGenerator::generate()
{
    float uv = 0.0f;

    for (double x = 0; x < m_XInterval.end; x += x_offset)
    {
        for (double y = 0; y < m_YInterval.end; y += y_offset)
        {
            this->GetPixelIterationCount(ImaginaryNumber(x, y));
        }
    }
}
