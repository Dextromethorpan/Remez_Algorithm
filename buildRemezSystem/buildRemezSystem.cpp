#include <functional>
#include <vector>
#include "buildRemezSystem.h"

void buildRemezSystem(const std::function<double(double)>& f,
                      const std::vector<double>& xExt,
                      int degree,
                      std::vector<std::vector<double>>& A,
                      std::vector<double>& b) 
{
    int m = degree + 2;
    A.assign(m, std::vector<double>(degree + 2));
    b.assign(m, 0.0);

    for (int i = 0; i < m; ++i) {
        double x = xExt[i];
        double xn = 1.0;

        for (int k = 0; k <= degree; ++k) {
            A[i][k] = xn;
            xn *= x;
        }

        A[i][degree + 1] = (i % 2 == 0 ? 1.0 : -1.0);
        b[i] = f(x);
    }
}
