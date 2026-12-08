#pragma once
#include "Generator.h"
#include "structs/ComplexRegion.h"

class SynchronousGenerator : public Generator
{
    public:
        SynchronousGenerator(ComplexRegion region,Size2D image_size) :
            Generator(region, image_size)
        {
        }
private:
    void generate() override;
private:
    size_t m_iterationCount = 0;

    // Inherited via Generator
    void appendResultsToString(std::fstream& outputFile) override;
};