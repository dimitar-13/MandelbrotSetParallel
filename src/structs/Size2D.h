#pragma once

struct Size2D
{
    int width;
    int height;
    Size2D() : width(0), height(0) {}
    Size2D(int w, int h) : width(w), height(h) {}
};