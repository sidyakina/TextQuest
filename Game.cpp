#include <iostream>
#include <random>
#include "Game.h"
#include <Player/Player.h>

using namespace std;

Game::Game() {
    // create new player
    Player new_player;
    player = new_player;
}

void Game::start() {
    int action;

    while (player.isAlive()) {
        cout << "\nYou are in the forest.\n\n";
        cout << "----------" << "\033[33m" << "Actions" << "\033[0m" << "----------\n";
        cout << "1 - Go further\n";
        cout << "2 - Go home\n";
        cout << "3 - Do nothing\n";
        cout << "4 - Check status and inventory\n";

        cout << "Choose action: ";
        cin >> action;

        cout << "\n";
        switch (action) {
            case 1:
                cout << "You made several steps\n";
                generateEvent();
                break;
            case 2:
                cout << "You returned home\n";
                return;
            case 3:
                cout << "These trees are truly beautiful, but may be it's time to go further?\n";
                break;
            case 4:
                player.status();
                player.inventory();
                break;
            default:
                cout << "Sorry, other actions are not available yet.\n";
        }
    }
}

void Game::generateEvent() {
    random_device rd;
    mt19937 gen(rd());
    uniform_int_distribution<int> dist(0, 2);

    int event = dist(gen);

    switch(event) {
        case 1:
            raspberryBushFound();
            break;
        case 2:
            bearEncounter();
            break;
        default:
            cout << "Nothing happened.\n";
    }
}

void Game::raspberryBushFound() {
    cout << "You found a raspberry bush and gathered some berries.\n";
    player.addToInventory(ITEM_RASPBERRY, 10);
}

void Game::bearEncounter() {
    cout << "You encounter a bear.\n";

    if (player.getAmountFromInventory(ITEM_RASPBERRY) > 0) {
        cout << "It ate all your berries. Bear is happy.\n";
        player.removeFromInventory(ITEM_RASPBERRY);
    } else {
        cout << "You don't have berries. Bear is sad.\n";
    }

}