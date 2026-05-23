#ifndef GAME_H
#define GAME_H

#include <string>

class Game {
protected:
    std::string name;

public:
    Game(const std::string& n);

    virtual ~Game();

    // Getter function
    std::string getTitle() const {
        return name;
    }

    virtual void play() = 0;
};

#endif