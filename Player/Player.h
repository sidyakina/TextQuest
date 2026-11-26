#pragma once
#include <string>

inline const int MAX_HEALTH = 10;

class Player {
    private:
        int health = MAX_HEALTH;
    public:
        void status();
        bool isAlive();
        void decreaseHP(int amount);
        void increaseHP(int amount=MAX_HEALTH);
};