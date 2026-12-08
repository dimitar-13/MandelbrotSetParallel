#include <iostream>
#include <omp.h>
#include "structs/ComplexRegion.h"
#include "structs/ImaginaryNumber.h"
#include "generators/StaticParallelGenerator.h"
#include "generators/SynchronousGenerator.h"
#include "generators/DynamicParallelGenerator.h"
#include "structs/Timer.h"
#include <fstream>
#include "constants/TestbenchConstants.h"

const char* TestbenchConstants::kOutputFilePath = "../testbench_results/output.txt";

void ExecuteGenerator(Generator* generator, const std::string& generatorName, std::fstream& outputFile) {
    Timer timer;
    timer.Start();
    generator->generate();
    timer.Stop();

    outputFile << generatorName << " results" << '\n';
    generator->appendResultsToString(outputFile);
    outputFile << "<generation time>" << timer.GetElapsedTimeInMilliSeconds() << " ms" << "<generation time>" << '\n';
}

int main() {
    const double X_MIN = 0.0;
    const double X_MAX = 0.5;
    const double Y_MIN = 0.0;
    const double Y_MAX = 0.5;

    ComplexRegion region(X_MIN, Y_MIN, X_MAX, Y_MAX);

    const int WIDTH = 300;
    const int HEIGHT = 300;

    Size2D size(WIDTH, HEIGHT);

    static std::fstream outputFile(TestbenchConstants::kOutputFilePath, std::ios::out);

    Generator* generator_synchronous = new SynchronousGenerator(region, size);
    ExecuteGenerator(generator_synchronous, "Synchronous", outputFile);
    delete generator_synchronous;

    for(int i = 0; i < sizeof(TestbenchConstants::THREAD_COUNTS)/sizeof(TestbenchConstants::THREAD_COUNTS[0]); ++i) 
    {
        int threadCount = TestbenchConstants::THREAD_COUNTS[i];
        omp_set_num_threads(threadCount);
        outputFile << "Running with " << threadCount << " threads." << '\n';
        Generator* generator_static = new StaticParallelGenerator(region, size);
        ExecuteGenerator(generator_static, "Static Parallel", outputFile);
        Generator* generator_dynamic = new ParallelGeneratorDynamic(region, size);
        ExecuteGenerator(generator_dynamic, "Dynamic Parallel", outputFile);    
        delete generator_static;
        delete generator_dynamic;
    }
    outputFile.close();
}


