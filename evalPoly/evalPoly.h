#ifndef EVALPOLY_H
#define EVALPOLY_H

#include <vector>

// Evaluate a polynomial p(x) = a[0] + a[1] x + ... + a[n] x^n
double evalPoly(const std::vector<double>& a, double x);

#endif // EVALPOLY_H
