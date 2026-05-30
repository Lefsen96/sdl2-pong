#include "Vec2.h"

#include <cmath>

std::optional<Vec2> solveIntersect(Vec2 startA, Vec2 endA, Vec2 startB, Vec2 endB)
{
    float x0 = startA.x;
    float x1 = endA.x;
    float y0 = startA.y;
    float y1 = endA.y;

    float xs = startB.x;
    float xe = endB.x;
    float ys = startB.y;
    float ye = endB.y;

    float denom = xs*(y0 - y1) + xe*(-y0 + y1) + (x0 - x1)*(ye - ys);
    if (std::fabs(denom) < 1e-6f)
    {
        return std::nullopt;
    }

    float t =
        (xs*(y0 - ye) + x0*(ye - ys) + xe*(-y0 + ys))
        / denom;

    float s =
        (xs*(y0 - y1) + x0*(y1 - ys) + x1*(-y0 + ys))
        / denom;
    
    if (0 <= t && t <= 1 && 0 <= s && s <= 1)
    {
        Vec2 result = {(1 - t)*x0 + t*x1, (1 - t)*y0 + t*y1};
        return result;
    }

    return std::nullopt;
}

