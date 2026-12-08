#pragma once
#include "Generator.h"
#include <vector>
#include <omp.h>

class ParallelGeneratorDynamic : public Generator
{
    public:
        ParallelGeneratorDynamic(ComplexRegion region, Size2D image_size) :
            Generator(region, image_size)
        {
            m_iterationThreadIDCounts = {};
            m_iterationThreadIDCounts.resize(omp_get_max_threads());
        }
    private:
    void generate() override;
    void appendResultsToString(std::fstream& outputFile) override;
private:
    std::vector<size_t> m_iterationThreadIDCounts;
};