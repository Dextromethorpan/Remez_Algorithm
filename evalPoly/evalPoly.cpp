#include <vector>

double evalPoly(const std::vector<double>& a, double x) {
    double result = 0.0;
    double xn = 1.0;
    for (double c : a) {
        result += c * xn;
        xn *= x;
    }
    return result;
}
