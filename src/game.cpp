#include "game.h"
#include "ball.h"
#include "Vec2.h"

#include <SDL2/SDL.h>
#include <iostream>
#include <array>

const int SCREEN_WIDTH = 800;
const int SCREEN_HEIGHT = 600;
const Vec2 INITIAL_POSITION = {SCREEN_WIDTH/2, SCREEN_HEIGHT/2};
const Vec2 INITIAL_VELOCITY = {5, 5};
const int BALL_SIZE = 5;

pong::Game::Game()
    : mWindow(nullptr), mRenderer(nullptr), mResolution({SCREEN_WIDTH, SCREEN_HEIGHT})
{
    //
}

pong::Game::~Game()
{
    if (mRenderer)
    {
        SDL_DestroyRenderer(mRenderer);
        mRenderer = nullptr;
    }
    if (mWindow)
    {
        SDL_DestroyWindow(mWindow);
        mWindow = nullptr;
    }
    SDL_Quit();
}

bool pong::Game::init()
{
    if (SDL_Init(SDL_INIT_VIDEO) == -1) {
        std::cout << "Unable to initialize SDL: " << SDL_GetError() << std::endl;
        return false;
    }

    mWindow = SDL_CreateWindow
    (
        "Pong", 
        SDL_WINDOWPOS_CENTERED, 
        SDL_WINDOWPOS_CENTERED, 
        mResolution[0], 
        mResolution[1],
        SDL_WINDOW_SHOWN
    );
    if (mWindow == nullptr) {
        std::cout << "Unable to create window" << SDL_GetError() << std::endl;
        return false;
    }

    mRenderer = SDL_CreateRenderer(
        mWindow,
        -1,
        SDL_RENDERER_ACCELERATED
    );
   
    ball = Ball(INITIAL_POSITION, INITIAL_VELOCITY, BALL_SIZE);

    return true;
}

void pong::Game::run() {
    bool isRunning = true;
    SDL_Event event;
    while (isRunning) {
        while (SDL_PollEvent(&event)) {
            if (event.type == SDL_QUIT) {
                isRunning = false;
                break;
            }
        }

        ball.onUpdate();
        SDL_SetRenderDrawColor(mRenderer, 0, 0, 0, 255);
        SDL_RenderClear(mRenderer);
        SDL_SetRenderDrawColor(mRenderer, 255, 255, 255, 255);

        ball.onDraw(*mRenderer);
        SDL_RenderPresent(mRenderer);
        SDL_Delay(16);
    }
}