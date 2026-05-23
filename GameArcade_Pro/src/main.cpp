
#include <iostream>
#include <vector>
#include <memory>
#include <ctime>
#include <cstdlib>

#include "../include/Game.h"
#include "../include/SnakeGame.h"
#include "../include/RunnerGame.h"
#include "../include/SpaceShooter.h"
#include "../include/MemoryGame.h"

using namespace std;

int main() {

    srand(time(0));

    vector<unique_ptr<Game>> games;

    games.push_back(make_unique<SnakeGame>());
    games.push_back(make_unique<RunnerGame>());
    games.push_back(make_unique<SpaceShooter>());
    games.push_back(make_unique<MemoryGame>());

    char choice;

    cout << "=====================================\n";
    cout << "      GAME ARCADE PRO MAX\n";
    cout << " Random Arcade Game Generator\n";
    cout << "=====================================\n";

    do {

        int randomIndex = rand() % games.size();

        cout << "\nA RANDOM GAME HAS BEEN SELECTED!\n";
        cout << "Launching: " << games[randomIndex]->getTitle() << endl;

        games[randomIndex]->play();

        cout << "\nDo you want to play another random game? (y/n): ";
        cin >> choice;

    } while(choice == 'y' || choice == 'Y');

    cout << "\nThank you for playing Game Arcade Pro!\n";

    return 0;
}
