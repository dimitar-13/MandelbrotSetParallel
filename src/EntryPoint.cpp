#include <iostream>
#include <omp.h>
#include "structs/Interval.h"
#include "structs/ImaginaryNumber.h"
#include "generators/StaticParallelGenerator.h"

int main() {
    const double X_MIN = 0.0;
    const double X_MAX = 0.5;

    Interval xInterval(X_MIN, X_MAX);

    const double Y_MIN = 0.0;
    const double Y_MAX = 0.5;

    Interval yInterval(Y_MIN, Y_MAX);

    const int WIDTH = 300;
    const int HEIGHT = 300;

    Interval size(WIDTH, HEIGHT);

    Generator* generator = new StaticParallelGenerator(xInterval, yInterval, Size2D(WIDTH, HEIGHT));

    generator->generate();

    delete generator;
}