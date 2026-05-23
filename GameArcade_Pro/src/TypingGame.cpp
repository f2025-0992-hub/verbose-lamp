
#include "../include/TypingGame.h"
#include <iostream>
#include <vector>

using namespace std;

TypingGame::TypingGame() : Game("Typing Speed Challenge") {}

void TypingGame::play() {

    vector<string> words = {
        "developer",
        "challenge",
        "keyboard",
        "programming",
        "arcade"
    };

    int score = 0;

    cout << "\n===== TYPING SPEED CHALLENGE =====\n";

    for(string word : words) {

        string input;

        cout << "Type: " << word << endl;
        cin >> input;

        if(input == word) {
            cout << "Correct!" << endl;
            score += 20;
        } else {
            cout << "Wrong!" << endl;
        }
    }

    cout << "Typing Score: " << score << endl;
}
