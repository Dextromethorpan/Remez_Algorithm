#ifndef HASCONVERGED_H
#define HASCONVERGED_H

#include <vector>
#include <cmath>

// Check whether the Remez algorithm has converged.
//
// Convergence requires TWO conditions:
//
// 1. Peak locations stabilize:
//      max_i |newExt[i] - oldExt[i]| < tol * intervalLength
//
// 2. Peak magnitudes (max error) stabilize:
//      |newErr - oldErr| < tol
//
// Parameters:
//   oldExt        -- extremal points from the previous iteration
//   newExt        -- extremal points from the current iteration
//   oldErr        -- previous maximum error magnitude
//   newErr        -- current maximum error magnitude
//   tol           -- tolerance factor
//   intervalLength-- length of the interval (b - a)
//
// Returns:
//   true  -- if both position and magnitude criteria are met
//   false -- otherwise
//
bool hasConverged(const std::vector<double>& oldExt,
                  const std::vector<double>& newExt,
                  double oldErr,
                  double newErr,
                  double tol,
                  double intervalLength);

#endif // HASCONVERGED_H
