#pragma once

#include <optional>

struct Vec2
{
    float x = 0.0f;
    float y = 0.0f;
};

std::optional<Vec2> solveIntersect(Vec2 startA, Vec2 endA, Vec2 startB, Vec2 endB);