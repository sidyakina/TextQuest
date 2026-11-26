#include <iostream>
#include <random>
#include "Game.h"
#include <Player/Player.h>
#include <Player/Inventory.h>

using namespace std;

int readAction();

Game::Game() {}

void Game::start() {
    int action;

    while (player.isAlive()) {
        cout << "\nYou are in the forest.\n\n";
        cout << "----------" << "\033[33m" << "Actions" << "\033[0m" << "----------\n";
        cout << "1 - Go further\n";
        cout << "2 - Go home\n";
        cout << "3 - Do nothing\n";
        cout << "4 - Open character page\n";

        cout << "Choose action: ";
        action = readAction();

        cout << "\n";
        switch (action) {
            case 1:
                cout << "You made several steps.\n";
                generateEvent();
                break;
            case 2:
                cout << "You returned home.\n";
                return;
            case 3:
                cout << "These trees are truly beautiful, but may be it's time to go further?\n";
                break;
            case 4:
                characterPage();
                break;
            default:
                cout << "Sorry, other actions are not available yet.\n";
        }
    }

    cout << "Player was defeated.\n";
}

void Game::characterPage() {
    int action;
    while (player.isAlive()) {
            cout << endl;

            player.status();
            inventory.print();

            cout << "----------" << "\033[33m" << "Actions" << "\033[0m" << "----------\n";
            cout << "1 - Eat one raspberry [Heals " << RASPBERRY_HEAL << "HP ]\n";
            cout << "2 - Close character page\n";

            cout << "Choose action: ";
            action = readAction();

            cout << "\n";
            switch (action) {
                case 1:
                    if (inventory.getItemCount(ITEM_RASPBERRY) > 0) {
                        // if HP is full you still can eat the berry
                        cout << "You ate one tasty berry.\n";
                        inventory.removeItem(ITEM_RASPBERRY, 1);
                        player.increaseHP(RASPBERRY_HEAL);
                    } else {
                        cout << "Sorry, you don't have enough berries.\n";
                    }

                    break;
                case 2:
                    return;
                default:
                    cout << "Sorry, other actions are not available yet.\n";
            }
    }
}

void Game::generateEvent() {
    random_device rd;
    mt19937 gen(rd());
    uniform_int_distribution<int> dist(0, 3);

    int event = dist(gen);

    switch(event) {
        case 1:
            raspberryBushFound();
            break;
        case 2:
            bearEncounter();
            break;
        case 3:
            areaWithGhosts();
            break;
        default:
            cout << "Nothing happened.\n";
    }
}

void Game::raspberryBushFound() {
    cout << "You found a raspberry bush and gathered some berries.\n";
    inventory.addItem(ITEM_RASPBERRY, 10);
}

void Game::bearEncounter() {
    cout << "You encounter a bear.\n";

    if (inventory.getItemCount(ITEM_RASPBERRY) > 0) {
        cout << "It ate all your berries. Bear is happy.\n";
        inventory.removeItem(ITEM_RASPBERRY);
    } else {
        cout << "You don't have berries. Bear is sad.\n";
    }
}

void Game::areaWithGhosts() {
    int action;

    while (player.isAlive()) {
        cout << "\nYou are in an area with ghosts. The area is cursed, but may be you can find some treasures.\n";
        cout << "Every moment you spent here some HP is drained (2). Leave as fast as you can.\n";

        cout << "----------" << "\033[33m" << "Actions" << "\033[0m" << "----------\n";
        cout << "1 - Look for treasures\n";
        cout << "2 - Leave\n";
        cout << "3 - Do nothing\n";
        cout << "4 - Open character page (will not advance time)\n";

        cout << "Choose action: ";
        action = readAction();

        cout << "\n";
        switch (action) {
            case 1:
                cout << "You are looking for treasures. Something is glimmering under nearby bush. It's a gold coin.\n";
                inventory.addItem(ITEM_GOLD, 1);
                break;
            case 2:
                cout << "You left area. Ghosts will miss you.\n";
                return;
            case 3:
                cout << "You decided to spend some time just enjoying creepy atmosphere. Was it worth it?\n";
                break;
            case 4:
                characterPage();
                continue; // no time was spend on this action
            default:
                cout << "Sorry, other actions are not available yet.\n";
        }

        player.decreaseHP(2);
    }
}

int readAction() {
    string input;
    if (!getline(cin, input)) {
        return 0;
    }

    int action;
    try {
        action = stoi(input);
    } catch (...) {
        action = 0; // action with 0 doesn't exist
    }

    return action;
}