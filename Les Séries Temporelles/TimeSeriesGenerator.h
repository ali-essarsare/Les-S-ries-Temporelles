#pragma once
#include <vector>
#include <iostream>
#include <random>
#include <stdio.h>
using namespace std;

class TimeSeriesGenerator {
public:
	TimeSeriesGenerator();
	explicit TimeSeriesGenerator(int seed);
	virtual ~TimeSeriesGenerator() = default;

	virtual vector<double> generateTimeSeries(int n) = 0;

	static void printTimeSeries(const vector<double>& series);

private:
	int seed;
};



