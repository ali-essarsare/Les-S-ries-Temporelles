#pragma once
#include <vector>
#include "TimeSeriesGenerator.h"
using namespace std;

class StepGenerator : public TimeSeriesGenerator
{
	public:
	explicit StepGenerator(int seed);
	vector<double> generateTimeSeries(int n) override;


};

