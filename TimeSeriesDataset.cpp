
#include "TimeSeriesDataset.h"
#include <cmath>

TimeSeriesDataset::TimeSeriesDataset(bool znorm, bool isTrain_)
    : znormalize(znorm), isTrain(isTrain_),
      maxLength(0), numberOfSamples(0) {}

void TimeSeriesDataset::zNormalizeSeries(std::vector<double>& ts) {
    if (ts.empty()) return;
    double mean = 0.0;
    for (double v : ts) mean += v;
    mean /= ts.size();
    double var = 0.0;
    for (double v : ts) var += (v - mean) * (v - mean);
    var /= ts.size();
    double stddev = std::sqrt(var);
    if (stddev == 0.0) stddev = 1.0;
    for (double& v : ts) v = (v - mean) / stddev;
}

void TimeSeriesDataset::addTimeSeries(const std::vector<double>& tsOrig, int label) {
    std::vector<double> ts = tsOrig;
    if (znormalize) zNormalizeSeries(ts);
    data.push_back(ts);
    labels.push_back(label);
    ++numberOfSamples;
    if ((int)ts.size() > maxLength) maxLength = (int)ts.size();
}
