#include "SinWaveGenerator.h"
#include <cmath>

SinWaveGenerator::SinWaveGenerator()
    : TimeSeriesGenerator(0), A(1.0), w(0.1), phi(0.0) {}

SinWaveGenerator::SinWaveGenerator(double A_, double w_,
                                   double phi_, int seed_)
    : TimeSeriesGenerator(seed_), A(A_), w(w_), phi(phi_) {}

std::vector<double> SinWaveGenerator::generateTimeSeries(int n) {
    std::vector<double> ts(n);
    for (int i = 0; i < n; ++i) {
        ts[i] = A * std::sin(w * i + phi);
    }
    return ts;
}
