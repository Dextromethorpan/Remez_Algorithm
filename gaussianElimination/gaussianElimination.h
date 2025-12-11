#ifndef GAUSSIANELIMINATION_H
#define GAUSSIANELIMINATION_H

#include <vector>

// Solve the linear system A * x = b using Gaussian elimination
// with partial pivoting.
//
// Parameters:
//   A -- matrix of size n x n (modified in-place)
//   b -- right-hand side vector (modified in-place)
//   x -- output vector (solution)
//
// Returns:
//   true  -- if the system was solved successfully
//   false -- if the matrix was singular or nearly singular
//
bool gaussianElimination(std::vector<std::vector<double>>& A,
                         std::vector<double>& b,
                         std::vector<double>& x);

#endif // GAUSSIANELIMINATION_H
