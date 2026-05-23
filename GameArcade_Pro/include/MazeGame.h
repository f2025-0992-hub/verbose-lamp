
#ifndef MAZEGAME_H
#define MAZEGAME_H

#include "Game.h"

class MazeGame : public Game {
public:
    MazeGame();
    void play() override;
};

#endif
