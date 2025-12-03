#include "TimeSeriesGenerator.h"
using namespace std;

TimeSeriesGenerator::TimeSeriesGenerator() : seed(0) {}
TimeSeriesGenerator::TimeSeriesGenerator(int seed) : seed(seed) {}

void TimeSeriesGenerator::printTimeSeries(const std::vector<double>& series) {
    for (size_t i = 0; i < series.size(); ++i) {
        cout << i << ": " << series[i] << std::endl;
    }
}

