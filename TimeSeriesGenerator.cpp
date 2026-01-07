
#include "TimeSeriesGenerator.h"
#include <iostream>

TimeSeriesGenerator::TimeSeriesGenerator() : seed(0) {}
TimeSeriesGenerator::TimeSeriesGenerator(int s) : seed(s) {}

void TimeSeriesGenerator::printTimeSeries(const std::vector<double>& ts) {
    for (double v : ts) std::cout << v << " ";
    std::cout << std::endl;
}
