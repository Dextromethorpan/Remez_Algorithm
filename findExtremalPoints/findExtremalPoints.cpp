#include <vector>
#include <functional>
#include "../evalPoly/evalPoly.h"
#include <cmath>
#include "findExtremalPoints.h"
#include <algorithm>

std::vector<double> findExtremalPoints(
    const std::function<double(double)>& f,
    const std::vector<double>& coeffs,
    double a, double b,
    int gridSize,
    int numPoints)
{
    std::vector<double> xs(gridSize);
    std::vector<double> es(gridSize);

    for (int i = 0; i < gridSize; ++i) {
        xs[i] = a + (b - a) * i / (gridSize - 1);
        es[i] = evalPoly(coeffs, xs[i]) - f(xs[i]);
    }

    struct Candidate { double x, e, absE; };
    std::vector<Candidate> candidates;

    for (int i = 1; i < gridSize - 1; ++i) {
        double left = std::fabs(es[i - 1]);
        double mid  = std::fabs(es[i]);
        double right = std::fabs(es[i + 1]);
        if (mid >= left && mid >= right)
            candidates.push_back({xs[i], es[i], mid});
    }

    candidates.push_back({xs.front(), es.front(), std::fabs(es.front())});
    candidates.push_back({xs.back(),  es.back(),  std::fabs(es.back())});

    if ((int)candidates.size() <= numPoints) {
        std::sort(candidates.begin(), candidates.end(),
                  [](auto& c1, auto& c2){ return c1.x < c2.x; });
        std::vector<double> res;
        for (auto &c : candidates) res.push_back(c.x);
        return res;
    }

    std::nth_element(
        candidates.begin(),
        candidates.begin() + numPoints,
        candidates.end(),
        [](auto& c1, auto& c2){ return c1.absE > c2.absE; }
    );

    candidates.resize(numPoints);
    std::sort(candidates.begin(), candidates.end(),
              [](auto& c1, auto& c2){ return c1.x < c2.x; });

    std::vector<double> res;
    for (auto &c : candidates) res.push_back(c.x);
    return res;
}
