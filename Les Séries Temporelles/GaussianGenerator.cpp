#include "GaussianGenerator.h"
using namespace std;

GaussianGenerator::GaussianGenerator(double moyenne, double ecartType  , int seed)
    : TimeSeriesGenerator(seed), moyenne(moyenne), ecartType(ecartType) {srand(seed);
}

double GaussianGenerator::boxMuller() {
    double u1 = (double)rand() / RAND_MAX;
    double u2 = (double)rand() / RAND_MAX;

    return sqrt(-2.0 * log(u1)) * cos(2.0 * M_PI * u2);
}

vector<double> GaussianGenerator::generateTimeSeries(int n) {
    vector<double> series;
    series.reserve(n);

    for (int i = 0; i < n; ++i) {
        double z = boxMuller();
        series.push_back(moyenne + z * ecartType);
    }

    return series;
}