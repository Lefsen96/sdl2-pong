#pragma once

#include "Vec2.h"
#include <SDL2/SDL.h>
#include <array>
#include <vector>

namespace pong
{
    class Ball
    {
    public:
        Ball();
        Ball(Vec2 position, Vec2 velocity, int size);
        
        Vec2 position;
        Vec2 velocity;
        int size;
        SDL_Rect mRect;

        float getAbsoluteVelocity();
        float getVelocityAngle();
        void updateRect(SDL_Rect &mRect);
        void setVelocity(Vec2 newVelocity);
        void incrementVelocity(float delta);
        void scaleVelocity(float factor);

        void onDraw(SDL_Renderer& mRenderer);
        void onUpdate();
        // void pong::Ball::handleCollision(Vec2 prevPosition, Vec2 currentPosition, std::vector<std::array<Vec2, 2>> collidableObjects);
    };
}