#ifndef SINWAVEGENERATOR_H
#define SINWAVEGENERATOR_H

#include "TimeSeriesGenerator.h"
#include <vector>

class SinWaveGenerator : public TimeSeriesGenerator {
    double A;
    double w;
    double phi;
public:
    // Constructeur par défaut : permet d'écrire "SinWaveGenerator swg;"
    SinWaveGenerator();

    // Constructeur paramétré (amplitude, fréquence, phase, seed)
    SinWaveGenerator(double A_, double w_, double phi_, int seed = 0);

    std::vector<double> generateTimeSeries(int n) override;
};

#endif
