#pragma once
#include "Generator.h"

class StaticParallelGenerator : public Generator
{
public:
    StaticParallelGenerator(Interval x_interval, Interval y_interval, Size2D image_size) :
        Generator(x_interval, y_interval, image_size)
    {
    }
private:
    void generate() override;
};