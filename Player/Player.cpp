#include <iostream>
#include <string>
#include "Player.h"

using namespace std;

void Player::status() {
    cout << "----------" << "\033[33m" << "Status" << "\033[0m" << "----------\n";
    cout << "| " << "\033[32m" << "Health" << "\033[0m" << ": " << health << endl;
}

void Player::inventory() {
    cout << "----------" << "\033[33m" << "Inventory" << "\033[0m" << "----------\n";
    if (raspberry > 0) {
        cout << "| raspberry: " << raspberry << " |\n";
    } else {
        cout << "| empty |\n";
    }
}

bool Player::isAlive() {
    return health > 0;
}

void Player::addToInventory(std::string item, int amount) {
    if (amount <= 0) {
            return;
    }

    if (item == ITEM_RASPBERRY) {
        cout << "raspberry (" << amount << ") added to inventory\n";
        raspberry += amount;
    }
}

void Player::removeFromInventory(std::string item, int amount) {
    if (amount <= 0) {
        return;
    }

    if (item == ITEM_RASPBERRY) {
        cout << "raspberry (" << amount << ") removed from inventory\n";
        raspberry -= amount;
    }
}

void Player::removeFromInventory(std::string item) {
    if (item == ITEM_RASPBERRY) {
        removeFromInventory(item, raspberry);
    }
}

int Player::getAmountFromInventory(std::string item) {
    if (item == ITEM_RASPBERRY) {
        return raspberry;
    }

    return 0;
}