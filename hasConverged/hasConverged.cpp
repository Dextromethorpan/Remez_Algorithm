#include <vector>
#include <cmath>
#include "hasConverged.h"

using namespace std;

bool hasConverged(const std::vector<double>& oldExt,
                  const std::vector<double>& newExt,
                  double oldErr,
                  double newErr,
                  double tol,
                  double interval)
{
    double maxShift = 0.0;
    for (int i = 0; i < oldExt.size() && i < newExt.size(); ++i)
        maxShift = std::max(maxShift, std::fabs(oldExt[i] - newExt[i]));

    return (maxShift < tol * interval) &&
           (std::fabs(newErr - oldErr) < tol);
}
