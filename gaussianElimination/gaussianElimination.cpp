#include <vector>
#include <cmath>
#include "gaussianElimination.h"


bool gaussianElimination(std::vector<std::vector<double>>& A,
                         std::vector<double>& b,
                         std::vector<double>& x) {
    int n = (int)A.size();
    x.assign(n, 0.0);

    for (int k = 0; k < n; ++k) {
        int pivot = k;
        double maxVal = std::fabs(A[k][k]);

        for (int i = k + 1; i < n; ++i) {
            if (std::fabs(A[i][k]) > maxVal) {
                maxVal = std::fabs(A[i][k]);
                pivot = i;
            }
        }
        if (maxVal < 1e-15) return false;

        std::swap(A[k], A[pivot]);
        std::swap(b[k], b[pivot]);

        for (int i = k + 1; i < n; ++i) {
            double factor = A[i][k] / A[k][k];
            for (int j = k; j < n; ++j)
                A[i][j] -= factor * A[k][j];
            b[i] -= factor * b[k];
        }
    }

    for (int i = n - 1; i >= 0; --i) {
        double sum = b[i];
        for (int j = i + 1; j < n; ++j)
            sum -= A[i][j] * x[j];
        x[i] = sum / A[i][i];
    }

    return true;
}
