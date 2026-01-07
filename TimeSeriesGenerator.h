
#ifndef TIMESERIESGENERATOR_H
#define TIMESERIESGENERATOR_H

#include <vector>

class TimeSeriesGenerator {
protected:
    int seed;
public:
    TimeSeriesGenerator();
    TimeSeriesGenerator(int s);

    virtual ~TimeSeriesGenerator() {}

    virtual std::vector<double> generateTimeSeries(int n) = 0;
    static void printTimeSeries(const std::vector<double>& ts);
};

#endif
