/*
AI Usage Disclosure:
ChatGPT was used for gameplay logic, random event generation,
and advanced arcade mechanics.

Game Description:
Integrated zombie defense survival arcade game.
*/


#include "../include/MemoryGame.h"
#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

MemoryGame::MemoryGame() : Game("Zombie Last Stand") {}

void MemoryGame::play() {

    srand(time(0));

    int base = 100;
    int zombies = 15;

    cout << "\n===== ZOMBIE LAST STAND =====\n";

    while(base > 0 && zombies > 0) {

        int zombie = rand() % 3;
        char weapon;

        if(zombie == 0)
            cout << "\nFast Zombie!";
        else if(zombie == 1)
            cout << "\nTank Zombie!";
        else
            cout << "\nExplosive Zombie!";

        cout << " (g=gun b=bomb t=trap): ";
        cin >> weapon;

        bool kill = false;

        if(zombie == 0 && weapon == 'g') kill = true;
        if(zombie == 1 && weapon == 'b') kill = true;
        if(zombie == 2 && weapon == 't') kill = true;

        if(kill) {
            zombies--;
            cout << "Zombie Eliminated!\n";
        }
        else {
            int dmg = rand() % 20 + 10;
            base -= dmg;
            cout << "Base Damaged! -" << dmg << endl;
        }

        cout << "Base Health: " << base << endl;
        cout << "Zombies Left: " << zombies << endl;
    }

    cout << "\nSurvival Session Ended!\n";
}
