
#include "KNN.h"
#include "similarity.h"
#include <algorithm>

KNN::KNN(int k_, const std::string& sim)
    : k(k_), similarity_measure(sim) {}

int KNN::predict_one(const TimeSeriesDataset& train,
                     const std::vector<double>& ts) const {
    const auto& Xtrain = train.data;
    const auto& ytrain = train.labels;

    std::vector<std::pair<double,int>> dists;
    dists.reserve(Xtrain.size());

    for (size_t i = 0; i < Xtrain.size(); ++i) {
        double d;
        if (similarity_measure == "euclidean_distance")
            d = euclidean_distance(ts, Xtrain[i]);
        else if (similarity_measure == "dtw_distance")
            d = dtw_distance(ts, Xtrain[i]);
        else
            d = euclidean_distance(ts, Xtrain[i]); // défaut
        dists.push_back({d, ytrain[i]});
    }

    if (dists.empty()) return 0;

    int kk = std::min(k, (int)dists.size());
    std::nth_element(dists.begin(), dists.begin() + kk - 1, dists.end(),
                     [](const std::pair<double,int>& a,
                        const std::pair<double,int>& b){
                            return a.first < b.first;
                     });

    std::vector<int> count(10, 0); // suppose labels dans [0,9]
    for (int i = 0; i < kk; ++i) {
        int lab = dists[i].second;
        if (lab >= 0 && lab < (int)count.size())
            count[lab]++;
    }

    int bestLabel = 0;
    int bestCount = -1;
    for (int lab = 0; lab < (int)count.size(); ++lab) {
        if (count[lab] > bestCount) {
            bestCount = count[lab];
            bestLabel = lab;
        }
    }
    return bestLabel;
}

double KNN::evaluate(const TimeSeriesDataset& train,
                     const TimeSeriesDataset& test,
                     const std::vector<int>& ytest) const {
    const auto& Xtest = test.data;
    if (Xtest.empty() || Xtest.size() != ytest.size()) return 0.0;

    int correct = 0;
    for (size_t i = 0; i < Xtest.size(); ++i) {
        int pred = predict_one(train, Xtest[i]);
        if (pred == ytest[i]) correct++;
    }
    return (double)correct / (double)Xtest.size();
}
