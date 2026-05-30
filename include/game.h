#pragma once

#include "ball.h"
#include <array>

struct SDL_Window;
struct SDL_Renderer;

namespace pong 
{
    class Game 
    {
    public:
        Game();
        ~Game();

        bool init();
        void run();

    private:
        SDL_Window* mWindow;
        SDL_Renderer* mRenderer;
        std::array<int, 2> mResolution;
        Ball ball;
    };
}