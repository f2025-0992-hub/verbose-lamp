/*
AI Usage Disclosure:
ChatGPT was used for gameplay logic, random event generation,
and advanced arcade mechanics.

Game Description:
Integrated futuristic racing arcade game with obstacle logic.
*/


#include "../include/SpaceShooter.h"
#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

SpaceShooter::SpaceShooter() : Game("Racing Nitro X") {}

void SpaceShooter::play() {

    srand(time(0));

    int fuel = 100;
    int laps = 5;
    int score = 0;

    cout << "\n===== RACING NITRO X =====\n";

    while(fuel > 0 && laps > 0) {

        int obstacle = rand() % 4;
        string action;

        if(obstacle == 0)
            cout << "\nOil Spill Ahead!";
        else if(obstacle == 1)
            cout << "\nPolice Drone Ahead!";
        else if(obstacle == 2)
            cout << "\nSharp Turn Ahead!";
        else
            cout << "\nTraffic Block Ahead!";

        cout << " (drift/turbo/brake/shoot): ";
        cin >> action;

        bool safe = false;

        if(obstacle == 0 && action == "drift") safe = true;
        if(obstacle == 1 && action == "shoot") safe = true;
        if(obstacle == 2 && action == "brake") safe = true;
        if(obstacle == 3 && action == "turbo") safe = true;

        if(safe) {
            int gain = rand() % 200 + 50;
            score += gain;
            laps--;
            cout << "Obstacle Cleared! +" << gain << " points\n";
        }
        else {
            int burn = rand() % 20 + 15;
            fuel -= burn;
            cout << "Crash Damage! -" << burn << " fuel\n";
        }

        cout << "Fuel: " << fuel << endl;
        cout << "Laps Left: " << laps << endl;
        cout << "Score: " << score << endl;
    }

    cout << "\nRace Over!\n";
}
