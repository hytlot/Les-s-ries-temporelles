
#ifndef TIMESERIESDATASET_H
#define TIMESERIESDATASET_H

#include <vector>

class TimeSeriesDataset {
public:
    bool znormalize;
    bool isTrain;
    std::vector<std::vector<double>> data;
    std::vector<int> labels;
    int maxLength;
    int numberOfSamples;

    TimeSeriesDataset(bool znorm, bool isTrain_);

    void addTimeSeries(const std::vector<double>& ts, int label);

private:
    void zNormalizeSeries(std::vector<double>& ts);
};

#endif
