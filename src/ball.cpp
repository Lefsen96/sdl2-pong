#include "ball.h"

#include <Vec2.h>
#include <cmath>
#include <vector>

pong::Ball::Ball()
{
}

pong::Ball::Ball(Vec2 position, Vec2 velocity, int size)
    : position(position), velocity(velocity), size(size)
{
    updateRect(mRect);
}

float pong::Ball::getAbsoluteVelocity()
{
    return std::sqrt(std::pow(velocity.x, 2) + std::pow(velocity.y, 2));
}

float pong::Ball::getVelocityAngle()
{
    return std::atan2(velocity.x, velocity.y);
}

void pong::Ball::updateRect(SDL_Rect &mRect)
{
    mRect.x = static_cast<int>(position.x);
    mRect.y = static_cast<int>(position.y);
    mRect.w = size;
    mRect.h = size;
}

void pong::Ball::setVelocity(Vec2 newVelocity)
{
    velocity.x = newVelocity.x;
    velocity.y = newVelocity.y;
}

void pong::Ball::incrementVelocity(float delta)
{
    float currentAngle = getVelocityAngle();
    velocity.x += delta*std::cos(currentAngle);
    velocity.y += delta*std::sin(currentAngle);
}

void pong::Ball::scaleVelocity(float factor)
{
    velocity.x *= factor;
    velocity.y *= factor;
}

void pong::Ball::onDraw(SDL_Renderer& renderer)
{
    SDL_RenderFillRect(&renderer, &mRect);
}

void pong::Ball::onUpdate()
{
    position.x += velocity.x;
    position.y += velocity.y;
    updateRect(mRect);
}