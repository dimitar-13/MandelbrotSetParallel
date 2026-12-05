#pragma once
#include "Generator.h"

class SynchronousGenerator : public Generator
{
    public:
        SynchronousGenerator(Interval x_interval, Interval y_interval, Size2D image_size) :
            Generator(x_interval, y_interval, image_size)
        {
        }
private:
    // Inherited via Generator
    void generate() override;
};