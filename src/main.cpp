#include "game.h"

int main()
{
    pong::Game game;
    if (!game.init()) {
        return -1;
    }
    game.run();
    return 0;
}