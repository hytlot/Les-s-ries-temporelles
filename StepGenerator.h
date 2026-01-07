
#ifndef STEPGENERATOR_H
#define STEPGENERATOR_H

#include "TimeSeriesGenerator.h"

class StepGenerator : public TimeSeriesGenerator {
public:
    StepGenerator(int seed = 0);
    std::vector<double> generateTimeSeries(int n) override;
};

#endif
