#include "TimeSeriesGenerator.h"
#include "GaussianGenerator.h"
#include "StepGenerator.h"
#include "SinWaveGenerator.h"
#include "TimeSeriesDataset.h"
#include "similarity.h"
#include "KNN.h"

#include <iostream>
#include <vector>

using namespace std;

int main(){

    TimeSeriesDataset trainData(false, true), testData(false, false);

    GaussianGenerator gg;
    SinWaveGenerator swg;
    StepGenerator stg;

    vector<double> guassian1 = gg.generateTimeSeries(11);
    trainData.addTimeSeries(guassian1, 0);
    vector<double> guassian2 = gg.generateTimeSeries(11);
    trainData.addTimeSeries(guassian2, 1);

    vector<double> step1 = stg.generateTimeSeries(11);
    trainData.addTimeSeries(step1, 2);
    vector<double> step2 = stg.generateTimeSeries(11);
    trainData.addTimeSeries(step2, 2);

    vector<int> ground_truth;
    testData.addTimeSeries(gg.generateTimeSeries(11), 0);
    ground_truth.push_back(0);
    testData.addTimeSeries(swg.generateTimeSeries(11), 1);
    ground_truth.push_back(1);
    testData.addTimeSeries(stg.generateTimeSeries(11), 2);
    ground_truth.push_back(2);

    KNN knn_1(1, "dtw");
    cout << knn_1.evaluate(trainData, testData, ground_truth) << endl;

    KNN knn_2(2, "euclidean_distance");
    cout << knn_2.evaluate(trainData, testData, ground_truth) << endl;

    KNN knn_3(3, "euclidean_distance");
    cout << knn_3.evaluate(trainData, testData, ground_truth) << endl;

    return 0;
}
