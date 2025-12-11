#ifndef M_PI
#define M_PI 3.14159265358979323846
#endif


#include <iostream>
#include <cmath>
#include "evalPoly/evalPoly.h"
#include "remez/remez.h"

using namespace std;

int main() {
    auto f = [](double x) { return std::sin(x); };
    RemezResult r = remez(f, 0.0, M_PI, 5, 20, 2000, 1e-8);

    for (int i = 0; i < r.coeffs.size(); ++i)
        std::cout << "a[" << i << "]= " << r.coeffs[i] << "\n";

    return 0;
}