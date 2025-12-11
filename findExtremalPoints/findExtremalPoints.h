#ifndef FINDEXTREMALPOINTS_H
#define FINDEXTREMALPOINTS_H

#include <vector>
#include <functional>

// Find extremal points of the approximation error
//
// For a given polynomial p(x) with coefficients `coeffs`,
// and a target function f(x), this function scans the interval
// [a, b] on a grid and returns the x-values where the absolute
// error |p(x) - f(x)| reaches local maxima.
//
// Parameters:
//   f         -- target function
//   coeffs    -- polynomial coefficients
//   a, b      -- interval
//   gridSize  -- number of sample points
//   numPoints -- number of extremal points to return
//
// Returns:
//   vector<double> containing up to numPoints extremal points.
//
std::vector<double> findExtremalPoints(
    const std::function<double(double)>& f,
    const std::vector<double>& coeffs,
    double a, double b,
    int gridSize,
    int numPoints);

#endif // FINDEXTREMALPOINTS_H
