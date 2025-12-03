// Simple test runner for the time series generator
#include <iostream>
#include "GaussianGenerator.h"

int main() {
    // GaussianGenerator(mean, stddev, seed)
    GaussianGenerator gen(0.0, 1.0, 12345);
    auto series = gen.generateTimeSeries(10);
    TimeSeriesGenerator::printTimeSeries(series);
    return 0;
}
