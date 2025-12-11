#include <functional>
#include <vector>
#include <cmath>
#include "remezIteration.cpp"
#include "evalPoly.cpp"
#include "hasConverged.cpp"
#include "findExtremalPoints.cpp"
#include "remez.h"



RemezResult remez(const std::function<double(double)>& f,
                  double a, double b,
                  int degree,
                  int maxIterations,
                  int gridSize,
                  double tol)
{
    int m = degree + 2;
    std::vector<double> xExt(m);

    for (int i = 0; i < m; ++i)
        xExt[i] = a + (b - a) * i / (m - 1);

    std::vector<double> coeffs(degree + 1);
    double E = 0.0, maxErr = 0.0;

    for (int iter = 0; iter < maxIterations; ++iter) {

        remezIteration(f, xExt, degree, coeffs, E);

        std::vector<double> newExt =
            findExtremalPoints(f, coeffs, a, b, gridSize, m);

        double newErr = 0.0;
        for (double x : newExt)
            newErr = std::max(newErr, std::fabs(evalPoly(coeffs, x) - f(x)));

        if (hasConverged(xExt, newExt, maxErr, newErr, tol, b - a))
            break;

        xExt = newExt;
        maxErr = newErr;
    }
 
}
