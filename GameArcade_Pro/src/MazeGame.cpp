
#include "../include/MazeGame.h"
#include <iostream>
#include <cmath>

using namespace std;

MazeGame::MazeGame() : Game("Treasure Hunt Maze") {}

void MazeGame::play() {

    int x = 0;
    int y = 0;
    int tx = 3;
    int ty = 3;

    cout << "\n===== TREASURE HUNT MAZE =====\n";

    while(true) {

        char move;

        cout << "Position (" << x << "," << y << ")" << endl;
        cout << "Move (w/a/s/d): ";
        cin >> move;

        if(move == 'w') y++;
        else if(move == 's') y--;
        else if(move == 'a') x--;
        else if(move == 'd') x++;

        if(x == tx && y == ty) {
            cout << "TREASURE FOUND!" << endl;
            break;
        }

        if(x < 0 || y < 0 || x > 5 || y > 5) {
            cout << "Trap Activated!" << endl;
            break;
        }

        int dist = abs(tx-x) + abs(ty-y);

        if(dist <= 2)
            cout << "Treasure Nearby!" << endl;
        else
            cout << "Searching..." << endl;
    }
}
