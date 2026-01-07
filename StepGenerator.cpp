
#include "StepGenerator.h"
#include <random>

StepGenerator::StepGenerator(int seed_) : TimeSeriesGenerator(seed_) {}

std::vector<double> StepGenerator::generateTimeSeries(int n) {
    std::vector<double> ts(n);
    std::mt19937 gen(seed);
    std::uniform_int_distribution<int> valDist(0, 100);
    std::bernoulli_distribution coin(0.5);

    ts[0] = 0.0;
    for (int i = 1; i < n; ++i) {
        if (coin(gen)) ts[i] = valDist(gen);
        else ts[i] = ts[i - 1];
    }
    return ts;
}
