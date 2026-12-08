#pragma once
#include "structs/Size2D.h"


struct TestbenchConstants {
    static constexpr int ITERATIONS_COUNT = 500;
    static constexpr double THRESHOLD = 2.0F;
    static const char* kOutputFilePath;
    static constexpr int THREAD_COUNTS[] = {2,4,8,16,32};
};