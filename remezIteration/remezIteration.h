#ifndef REMEZITERATION_H
#define REMEZITERATION_H

#include <vector>
#include <functional>

// Perform ONE iteration of the Remez algorithm.
//
// This iteration does:
//   1. Build the Remez alternation system (A, b)
//   2. Solve for polynomial coefficients and ripple amplitude E
//
// Parameters:
//   f        -- target function f(x)
//   xExt     -- current extremal points (alternation nodes)
//   degree   -- polynomial degree
//   coeffs   -- output vector of polynomial coefficients (size = degree+1)
//   E        -- output: equal-ripple error amplitude
//
// This function depends on:
//   buildRemezSystem()
//   gaussianElimination()
//
void remezIteration(const std::function<double(double)>& f,
                    const std::vector<double>& xExt,
                    int degree,
                    std::vector<double>& coeffs,
                    double& E);

#endif // REMEZITERATION_H
