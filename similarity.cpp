
#include "similarity.h"

double euclidean_distance(const std::vector<double>& x,
                          const std::vector<double>& y) {
    int n = std::min(x.size(), y.size());
    double sum = 0.0;
    for (int i = 0; i < n; ++i) {
        double d = x[i] - y[i];
        sum += d * d;
    }
    return std::sqrt(sum);
}

double dtw_distance(const std::vector<double>& x,
                    const std::vector<double>& y) {
    int n = x.size();
    int m = y.size();
    const double INF = 1e18;
    std::vector<std::vector<double>> D(n + 1, std::vector<double>(m + 1, INF));
    D[0][0] = 0.0;

    for (int i = 1; i <= n; ++i) {
        for (int j = 1; j <= m; ++j) {
            double cost = x[i - 1] - y[j - 1];
            cost = cost * cost;
            double a = D[i - 1][j];
            double b = D[i][j - 1];
            double c = D[i - 1][j - 1];
            D[i][j] = cost + std::min({a, b, c});
        }
    }
    return std::sqrt(D[n][m]);
}
