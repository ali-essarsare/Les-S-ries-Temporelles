#pragma once
#define _USE_MATH_DEFINES
#include <vector>
#include <cmath>
#include "TimeSeriesGenerator.h"
#include <cstdlib>
using namespace std;

class GaussianGenerator : public TimeSeriesGenerator
{
public:
	GaussianGenerator(double moyenne, double ecartType, int seed);
	vector<double> generateTimeSeries(int n) override;

private:
	double moyenne;
	double ecartType;
	double boxMuller();
};