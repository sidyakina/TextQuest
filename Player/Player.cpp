#include <iostream>
#include <string>
#include "Player.h"

using namespace std;

void Player::status() {
    cout << "----------" << "\033[33m" << "Status" << "\033[0m" << "----------\n";
    cout << "| " << "\033[32m" << "Health" << "\033[0m" << ": " << health << " [MAX is " << MAX_HEALTH << "]\n";
}

bool Player::isAlive() {
    return health > 0;
}

void Player::decreaseHP(int amount) {
    if (amount <= 0) {
        return;
    }

    health -= amount;
    if (health <= 0) {
        health = 0;
        cout << "" << "\033[32m" << "Health" << "\033[0m" << " reached 0. Player was defeated.\n";
    } else {
        cout << "" << "\033[32m" << "Health" << "\033[0m" << " was decreased (-" << amount << ")\n";
    }


}

void Player::increaseHP(int amount) {
    if (amount <= 0) {
        return;
    }

    health += amount;
    if (health >= MAX_HEALTH) {
        health = MAX_HEALTH;
        cout << "" << "Your \033[32m" << "Health" << "\033[0m" << " is full: " << MAX_HEALTH << "\n";
    } else {
        cout << "" << "\033[32m" << "Health" << "\033[0m" << " was increased (+" << amount << ")\n";
    }
}
