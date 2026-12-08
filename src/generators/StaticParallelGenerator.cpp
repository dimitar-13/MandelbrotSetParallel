#include "StaticParallelGenerator.h"
#include <omp.h>
#include <string>
void StaticParallelGenerator::generate()
{
#pragma omp parallel for schedule(static)
    for (int x = 0; x < m_ImageSize.width; x++)
    {
        double real = m_region.start_X + x * x_offset;
        for (int y = 0; y < m_ImageSize.height; y++)
        {
            double imag = m_region.start_Y + y * y_offset;
            m_iterationThreadIDCounts[omp_get_thread_num()] += this->GetPixelIterationCount(ImaginaryNumber(real, imag));
        }
    }
}

void StaticParallelGenerator::appendResultsToString(std::fstream& outputFile)
{
    for(int thread_id = 0; thread_id < m_iterationThreadIDCounts.size(); thread_id++)
    {
        outputFile << "<threadID>" + std::to_string(thread_id) + "</threadID>";
        outputFile << "<IterationCount>" +std::to_string(m_iterationThreadIDCounts[thread_id]) + "</IterationCount>" << '\n';
    }
}
