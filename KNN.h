
#ifndef KNN_H
#define KNN_H

#include "TimeSeriesDataset.h"
#include <string>
#include <vector>

class KNN {
public:
    int k;
    std::string similarity_measure;

    KNN(int k_, const std::string& sim);

    double evaluate(const TimeSeriesDataset& train,
                    const TimeSeriesDataset& test,
                    const std::vector<int>& ytest) const;

    int predict_one(const TimeSeriesDataset& train,
                    const std::vector<double>& ts) const;
};

#endif
