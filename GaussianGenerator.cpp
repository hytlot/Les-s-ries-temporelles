
#include "GaussianGenerator.h"
#include <random>
#include <cmath>

GaussianGenerator::GaussianGenerator(double m, double s, int seed_)
    : TimeSeriesGenerator(seed_), mean(m), stddev(s) {}

std::vector<double> GaussianGenerator::generateTimeSeries(int n) {
    std::vector<double> ts(n);
    std::mt19937 gen(seed);
    std::uniform_real_distribution<double> uni(0.0, 1.0);

    for (int i = 0; i < n; ++i) {
        double u1 = uni(gen);
        double u2 = uni(gen);
        double r = std::sqrt(-2.0 * std::log(u1));
        double theta = 2.0 * 3.141592653589793 * u2;
        double z = r * std::cos(theta);
        ts[i] = mean + stddev * z;
    }
    return ts;
}
