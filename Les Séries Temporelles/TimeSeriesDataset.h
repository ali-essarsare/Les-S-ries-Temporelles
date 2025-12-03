#ifndef TIMESERIESDATASET_H
#define TIMESERIESDATASET_H

#include <vector>
#include <iostream>

using namespace std;

class TimeSeriesDataset {
private:
    bool znormalize;
    bool isTrain;

    // Chaque entrée data[i] contient une série temporelle
    vector<vector<double>> data;
    vector<int> labels;

public:
    int maxLength;
    int numberOfSamples;

    TimeSeriesDataset(bool znorm = false, bool isTrain = true);

    void addTimeSeries(const vector<double>& ts, int label);
    void addTimeSeries(const vector<double>& ts);  // pour test set sans label

    vector<double> getSeries(int index) const;
    int getLabel(int index) const;

    int size() const;

    static vector<double> zNormalize(const vector<double>& ts);
};

double euclidean_distance(const std::vector<double>& x,
                          const std::vector<double>& y);

#endif
