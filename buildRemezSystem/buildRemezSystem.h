#ifndef BUILDREMEZSYSTEM_H
#define BUILDREMEZSYSTEM_H

#include <vector>
#include <functional>

// Build the linear Remez alternation system:
//
//   Σ a_k x_i^k + (-1)^i * E = f(x_i)
//
// This fills matrix A and vector b so that solving A * sol = b yields
// the polynomial coefficients a[0..degree] and the ripple amplitude E.
//
void buildRemezSystem(const std::function<double(double)>& f,
                      const std::vector<double>& xExt,
                      int degree,
                      std::vector<std::vector<double>>& A,
                      std::vector<double>& b);

#endif // BUILDREMEZSYSTEM_H
