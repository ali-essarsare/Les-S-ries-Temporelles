#include "euclidean_distance.h"
#include <cmath>

double euclidean_distance(const std::vector<double>& x,
                          const std::vector<double>& y)
{
    int L = std::min(x.size(), y.size());
    double sum = 0.0;

    for (int i = 0; i < L; i++) {
        double diff = x[i] - y[i];
        sum += diff * diff;
    }

    return std::sqrt(sum);
}
