#ifndef KNN_H
#define KNN_H

#include <string>
#include <vector>
#include "TimeSeriesDataset.h"

class KNN {
private:
    int k;
    std::string similarity_measure;

public:
    KNN(int k, std::string sim);

    int predictOne(const std::vector<double>& testTS,
                   const TimeSeriesDataset& trainSet);

    double evaluate(const TimeSeriesDataset& trainSet,
                    const TimeSeriesDataset& testSet,
                    const std::vector<int>& ground_truth);
};

#endif
