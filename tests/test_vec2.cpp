#include "Vec2.h"

#include <cassert>
#include <cmath>

static bool nearlyEqual(float a, float b, float eps = 1e-4f)
{
    return std::fabs(a - b) <= eps;
}

int main()
{
    {
        // Simple cross: (0,0)-(10,0) with (5,-5)-(5,5) => (5,0)
        auto hit = solveIntersect({0, 0}, {10, 0}, {5, -5}, {5, 5});
        assert(hit.has_value());
        assert(nearlyEqual(hit->x, 5.0f));
        assert(nearlyEqual(hit->y, 0.0f));
    }
    
    {
        auto hit = solveIntersect({201, 201}, {210, 201}, {205.5, 1000}, {205.5, -1000});
        assert(hit.has_value());
        assert(nearlyEqual(hit->x, 205.5));
        assert(nearlyEqual(hit->y, 201));
    }

    {
        // Lines intersect, but segments do not.
        auto hit = solveIntersect({0, 0}, {1, 0}, {2, -1}, {2, 1});
        assert(!hit.has_value());
    }

    {
        // Parallel segments should yield no intersection.
        auto hit = solveIntersect({0, 0}, {10, 0}, {0, 1}, {10, 1});
        assert(!hit.has_value());
    }

    return 0;
}
