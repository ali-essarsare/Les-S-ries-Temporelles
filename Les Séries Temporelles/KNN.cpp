#include "KNN.h"
#include "../headers/euclidean_distance.h"
#include "../headers/dtw.h"

#include <cmath>
#include <map>
#include <algorithm>
#include <limits>

KNN::KNN(int k, std::string sim)
    : k(k), similarity_measure(sim) {}

int KNN::predictOne(const std::vector<double>& testTS,
                    const TimeSeriesDataset& trainSet)
{
    std::vector<std::pair<double, int>> distances;

    for (int i = 0; i < trainSet.size(); i++) {
        std::vector<double> trainTS = trainSet.getSeries(i);
        int label = trainSet.getLabel(i);

        double dist = 0.0;

        if (similarity_measure == "euclidean_distance") {
            dist = euclidean_distance(testTS, trainTS);
        }
        else if (similarity_measure == "dtw") {
            dist = dtw_distance(testTS, trainTS);
        }
        else {
            throw std::runtime_error("Unknown similarity measure.");
        }

        distances.push_back({dist, label});
    }

    // Trier par distance
    std::sort(distances.begin(), distances.end());

    // Vote majoritaire sur les k plus proches
    std::map<int, int> counts;
    for (int i = 0; i < k; i++) {
        int lbl = distances[i].second;
        counts[lbl]++;
    }

    // Trouver la classe majoritaire
    int bestLabel = -1;
    int bestCount = -1;
    for (auto &p : counts) {
        if (p.second > bestCount) {
            bestCount = p.second;
            bestLabel = p.first;
        }
    }

    return bestLabel;
}

double KNN::evaluate(const TimeSeriesDataset &trainSet,
                     const TimeSeriesDataset &testSet,
                     const std::vector<int>& ground_truth)
{
    int correct = 0;

    for (int i = 0; i < testSet.size(); i++) {
        int pred = predictOne(testSet.getSeries(i), trainSet);
        if (pred == ground_truth[i])
            correct++;
    }

    return (double)correct / testSet.size();
}
