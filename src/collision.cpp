#include "collision.h"
#include <limits>

float sweptAABB(Rect r1, Rect r2, float& normalX, float& normalY) 
{
    float xInvEntry, yInvEntry;
    float xInvExit, yInvExit;

    if (r1.vx > 0.0f)
    {
        xInvEntry = r2.x - (r1.x + r1.w);
        xInvExit = (r2.x + r2.w) - r1.x;
    }
    else
    {
        xInvEntry = (r2.x + r2.w) - r1.w;
        xInvExit = r2.x - (r1.x + r1.w);
    }

    if (r1.vy > 0.0f)
    {
        yInvEntry = r2.y - (r1.y + r1.h);
        yInvExit = (r2.y + r2.h) - (r1.y);
    }

    float xEntry, yEntry;
    float xExit, yExit;

    if (r1.vx == 0.0f)
    {
        xEntry = -std::numeric_limits::infinity();
    }
}