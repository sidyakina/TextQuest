#include <iostream>
#include <string>
#include "Player.h"

using namespace std;

void Player::status() {
    cout << "----------" << "\033[33m" << "Status" << "\033[0m" << "----------\n";
    cout << "| " << "\033[32m" << "Health" << "\033[0m" << ": " << health << endl;
}

bool Player::isAlive() {
    return health > 0;
}
