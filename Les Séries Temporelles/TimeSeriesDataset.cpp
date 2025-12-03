#include "TimeSeriesDataset.h"
#include <cmath>
#include <stdexcept>

TimeSeriesDataset::TimeSeriesDataset(bool znorm, bool isTrain)
    : znormalize(znorm), isTrain(isTrain), maxLength(0), numberOfSamples(0) {}

vector<double> TimeSeriesDataset::zNormalize(const vector<double>& ts) {
    int n = ts.size();

    double mean = 0.0;
    for (double v : ts) mean += v;
    mean /= n;

    double stdv = 0.0;
    for (double v : ts) stdv += (v - mean) * (v - mean);
    stdv = sqrt(stdv / n);

    if (stdv == 0) stdv = 1e-8;  // éviter division par zéro

    vector<double> normalized(n);
    for (int i = 0; i < n; i++)
        normalized[i] = (ts[i] - mean) / stdv;

    return normalized;
}

void TimeSeriesDataset::addTimeSeries(const vector<double>& ts, int label) {
    vector<double> processedTS = ts;

    if (znormalize) 
        processedTS = zNormalize(ts);

    data.push_back(processedTS);
    labels.push_back(label);

    numberOfSamples++;
    maxLength = max(maxLength, (int)ts.size());
}

void TimeSeriesDataset::addTimeSeries(const vector<double>& ts) {
    vector<double> processedTS = ts;

    if (znormalize) 
        processedTS = zNormalize(ts);

    data.push_back(processedTS);

    numberOfSamples++;
    maxLength = max(maxLength, (int)ts.size());
}

vector<double> TimeSeriesDataset::getSeries(int index) const {
    if (index < 0 || index >= numberOfSamples)
        throw out_of_range("Index out of range in getSeries()");
    return data[index];
}

int TimeSeriesDataset::getLabel(int index) const {
    if (index < 0 || index >= labels.size())
        throw out_of_range("Index out of range in getLabel()");
    return labels[index];
}

int TimeSeriesDataset::size() const {
    return numberOfSamples;
}
