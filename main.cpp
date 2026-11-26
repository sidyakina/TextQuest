#include <iostream>
#include <stdexcept>
#include "Game.h"

using namespace std;

void welcomeMessage();
void endMessage();

int main() {
    welcomeMessage();

    Game game;

    try {
        game.start();
    } catch (runtime_error& e) {
        cerr << "\nError: " << e.what() << " The game will be closed.\n";
        return 1;
    }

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
    cout << "Goodbye!\n";
}