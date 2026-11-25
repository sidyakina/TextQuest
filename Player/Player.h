#pragma once
#include <string>

class Player {
    private:
        int health = 10;
    public:
        void status();
        bool isAlive();
        void decreaseHP(int amount);
};