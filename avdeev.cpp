#include "avdeev.h"
#include <cmath>

double sphereVolume(double r)
{
    return (4.0 / 3.0) * acos(-1.0) * r * r * r;
}

double sphereSurface(double r)
{
    return 4.0 * acos(-1.0) * r * r;
}