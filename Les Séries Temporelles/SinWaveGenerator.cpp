#include "SinWaveGenerator.h"
#include <cstdlib>
using namespace std;

SinWaveGenerator::SinWaveGenerator(double amplitude, double omega, double phase, int seed)
    : TimeSeriesGenerator(seed), amplitude(amplitude), omega(omega), phase(phase)
{
    srand(seed);
}

vector<double> SinWaveGenerator::generateTimeSeries(int n) {
    vector<double> series;
    series.reserve(n);

    for (int i = 0; i < n; ++i) {
        double x = static_cast<double>(i);
        series.push_back(amplitude * std::sin(omega * x + phase));
    }

    return series;
}
