/*
AI Usage Disclosure:
ChatGPT was used for gameplay logic, random event generation,
and advanced arcade mechanics.

Game Description:
Integrated cyber hacking arcade game. Advanced decision-based gameplay.
*/


#include "../include/SnakeGame.h"
#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

SnakeGame::SnakeGame() : Game("Neon Hacker Escape") {}

void SnakeGame::play() {

    srand(time(0));

    int security = 100;
    int hacks = 0;
    int credits = 0;

    cout << "\n===== NEON HACKER ESCAPE =====\n";

    while(security > 0 && hacks < 8) {

        int firewall = rand() % 4;
        char action;

        if(firewall == 0)
            cout << "\nQuantum Firewall!";
        else if(firewall == 1)
            cout << "\nLaser Grid!";
        else if(firewall == 2)
            cout << "\nAI Security Drone!";
        else
            cout << "\nEncrypted Core!";

        cout << " (b=breach d=decrypt s=stealth h=hack): ";
        cin >> action;

        bool success = false;

        if(firewall == 0 && action == 'd') success = true;
        if(firewall == 1 && action == 's') success = true;
        if(firewall == 2 && action == 'b') success = true;
        if(firewall == 3 && action == 'h') success = true;

        if(success) {
            int reward = rand() % 150 + 50;
            credits += reward;
            hacks++;
            cout << "Hack Successful! +" << reward << " credits\n";
        }
        else {
            int damage = rand() % 20 + 10;
            security -= damage;
            cout << "Security detected you! -" << damage << " security\n";
        }

        cout << "Security: " << security << endl;
        cout << "Hacks Completed: " << hacks << endl;
        cout << "Credits: " << credits << endl;
    }

    cout << "\nMission Complete!\n";
}
