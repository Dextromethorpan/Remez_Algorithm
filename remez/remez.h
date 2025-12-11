#ifndef REMEZ_H
#define REMEZ_H

#include <vector>
#include <functional>

struct RemezResult {
    std::vector<double> coeffs;
    double maxError;
    std::vector<double> extremal;
};

RemezResult remez(const std::function<double(double)>& f,
                  double a, double b,
                  int degree,
                  int maxIterations,
                  int gridSize,
                  double tol);

#endif
