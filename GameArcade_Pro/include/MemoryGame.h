
#ifndef MEMORYGAME_H
#define MEMORYGAME_H

#include "Game.h"

class MemoryGame : public Game {
public:
    MemoryGame();
    void play() override;
};

#endif
