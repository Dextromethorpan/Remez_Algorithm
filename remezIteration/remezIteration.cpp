#include <vector>
#include <functional>
#include "../gaussianElimination/gaussianElimination.h"
#include "../buildRemezSystem/buildRemezSystem.h"
#include "remezIteration.h"


void remezIteration(const std::function<double(double)>& f,
                    const std::vector<double>& xExt,
                    int degree,
                    std::vector<double>& coeffs,
                    double& E)
{
    std::vector<std::vector<double>> A;
    std::vector<double> b;
    buildRemezSystem(f, xExt, degree, A, b);

    std::vector<double> sol;
    gaussianElimination(A, b, sol);

    coeffs.resize(degree + 1);
    for (int i = 0; i <= degree; ++i)
        coeffs[i] = sol[i];

    E = sol[degree + 1];
}
