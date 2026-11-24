#include <iostream>
#include "Game.h"

using namespace std;

void welcomeMessage();
void endMessage();

int main() {
    welcomeMessage();

    Game game;
    game.start();

    endMessage();

    return 0;
}

void welcomeMessage() {
    cout << "New adventure has begun!\n";
    cout << "Good luck and have fun!\n";
    cout << endl;
}

void endMessage() {
    cout << endl;
    cout << "Thank you!\n";
    cout << "Good bye!\n";
}