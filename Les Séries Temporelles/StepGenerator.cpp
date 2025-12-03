#include "StepGenerator.h"
using namespace std;

StepGenerator::StepGenerator(int seed)
    : TimeSeriesGenerator(seed)
{
    srand(seed);
}

vector<double> StepGenerator::generateTimeSeries(int n) {
    vector<double> series;
    int current = 0;

    for (int i = 1; i < n; ++i) {
        if (rand() % 2 == 0) {
            current = rand() % 101; 
        }
        series.push_back(static_cast<double>(current));
    }

}
