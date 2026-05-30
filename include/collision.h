#pragma once

struct Rect {
    float x, y;
    float w, h;
    float vx, vy;
};

float sweptAABB(Rect r1, Rect r2, float& normalX, float& normalY);