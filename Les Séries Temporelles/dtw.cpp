#include "dtw.h"
#include <cmath>
#include <vector>
#include <limits>

double dtw_distance(const std::vector<double>& x,
                    const std::vector<double>& y)
{
    int Lx = x.size();
    int Ly = y.size();

    // Matrice DTW (Lx+1) × (Ly+1)
    std::vector<std::vector<double>> D(Lx + 1, std::vector<double>(Ly + 1));

    // Initialisation
    double INF = std::numeric_limits<double>::infinity();

    for (int i = 0; i <= Lx; i++)
        D[i][0] = INF;

    for (int j = 0; j <= Ly; j++)
        D[0][j] = INF;

    D[0][0] = 0.0;

    // Algorithme DTW
    for (int i = 1; i <= Lx; i++) {
        for (int j = 1; j <= Ly; j++) {

            double cost = (x[i - 1] - y[j - 1]) * (x[i - 1] - y[j - 1]);

            D[i][j] = cost + std::min({
                D[i - 1][j],     // insertion
                D[i][j - 1],     // suppression
                D[i - 1][j - 1]  // match / move
            });
        }
    }

    return std::sqrt(D[Lx][Ly]);
}
