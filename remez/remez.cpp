#include <functional>
#include <vector>
#include <cmath>
#include <algorithm>   // For std::max

#include "../remezIteration/remezIteration.h"
#include "../evalPoly/evalPoly.h"
#include "../hasConverged/hasConverged.h"
#include "../findExtremalPoints/findExtremalPoints.h"

#include "remez.h"

RemezResult remez(const std::function<double(double)>& f,
                  double a, double b,
                  int degree,
                  int maxIterations,
                  int gridSize,
                  double tol)
{
    int m = degree + 2;                // number of alternation points
    std::vector<double> xExt(m);

    // Initial equally spaced nodes
    for (int i = 0; i < m; ++i)
        xExt[i] = a + (b - a) * i / (m - 1);

    std::vector<double> coeffs(degree + 1);
    double E = 0.0;
    double maxErr = 0.0;

    for (int iter = 0; iter < maxIterations; ++iter) {

        // --- Step 1: One Remez iteration ---
        remezIteration(f, xExt, degree, coeffs, E);

        // --- Step 2: Find new extremal points ---
        std::vector<double> newExt =
            findExtremalPoints(f, coeffs, a, b, gridSize, m);

        // Safety: if extremal detection fails, stop early
        if (newExt.size() < m)
            break;

        // --- Step 3: Compute new error amplitude ---
        double newErr = 0.0;
        for (double x : newExt)
            newErr = std::max(newErr, std::fabs(evalPoly(coeffs, x) - f(x)));

        // --- Step 4: Check convergence ---
        if (hasConverged(xExt, newExt, maxErr, newErr, tol, b - a))
            break;

        // Update for next iteration
        xExt = newExt;
        maxErr = newErr;
    }

    // --- Step 5: Return results (THIS WAS MISSING!) ---
    RemezResult result;
    result.coeffs    = coeffs;
    result.maxError  = maxErr;
    result.extremal  = xExt;
    return result;
}
