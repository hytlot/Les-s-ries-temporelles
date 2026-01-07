
#ifndef SIMILARITY_H
#define SIMILARITY_H

#include <vector>
#include <algorithm>
#include <cmath>

double euclidean_distance(const std::vector<double>& x,
                          const std::vector<double>& y);

double dtw_distance(const std::vector<double>& x,
                    const std::vector<double>& y);

#endif
