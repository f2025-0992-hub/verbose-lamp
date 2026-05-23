/*
AI Usage Disclosure:
ChatGPT was used for gameplay logic, random event generation,
and advanced arcade mechanics.

Game Description:
Integrated dungeon survival arcade game with combat mechanics.
*/


#include "../include/RunnerGame.h"
#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

RunnerGame::RunnerGame() : Game("Dungeon Survival Arena") {}

void RunnerGame::play() {

    srand(time(0));

    int health = 120;
    int monsters = 12;
    int gold = 0;

    cout << "\n===== DUNGEON SURVIVAL ARENA =====\n";

    while(health > 0 && monsters > 0) {

        int enemy = rand() % 4;
        char move;

        if(enemy == 0)
            cout << "\nSkeleton Warrior!";
        else if(enemy == 1)
            cout << "\nDark Mage!";
        else if(enemy == 2)
            cout << "\nFire Dragon!";
        else
            cout << "\nShadow Assassin!";

        cout << " (a=attack d=defend m=magic r=run): ";
        cin >> move;

        bool win = false;

        if(enemy == 0 && move == 'a') win = true;
        if(enemy == 1 && move == 'm') win = true;
        if(enemy == 2 && move == 'd') win = true;
        if(enemy == 3 && move == 'r') win = true;

        if(win) {
            int loot = rand() % 100 + 20;
            gold += loot;
            monsters--;
            cout << "Enemy Defeated! +" << loot << " gold\n";
        }
        else {
            int hit = rand() % 25 + 10;
            health -= hit;
            cout << "You were hit! -" << hit << " health\n";
        }

        cout << "Health: " << health << endl;
        cout << "Enemies Left: " << monsters << endl;
        cout << "Gold: " << gold << endl;
    }

    cout << "\nArena Finished!\n";
}
