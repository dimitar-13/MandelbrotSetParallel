#pragma once

struct ComplexRegion {
    double start_X;
    double start_Y;

    double end_X;
    double end_Y;
    ComplexRegion(double sX, double sY, double eX, double eY) : start_X(sX), start_Y(sY), end_X(eX), end_Y(eY) {}
};