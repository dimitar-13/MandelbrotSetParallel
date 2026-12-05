#include "StaticParallelGenerator.h"

void StaticParallelGenerator::generate()
{
    ImaginaryNumber uv = ImaginaryNumber(0.0f, 0.0f);

#pragma omp parallel for schedule(static)
    for (int x = 0; x < m_ImageSize.width - 1; x++)
    {
        for (int y = 0; y < m_ImageSize.height - 1; y++)
        {
            uv.x = x_offset;
            uv.y = y_offset;

            this->GetPixelIterationCount(uv);
        }
    }
}
