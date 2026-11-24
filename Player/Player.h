#pragma once
#include <string>

inline const std::string ITEM_RASPBERRY = "raspberry";

class Player {
    private:
        int health = 10;
        // inventory
        // todo: replace with map structure
        // at this moment we have only one possible item
        int raspberry = 0;
    public:
        void status();
        bool isAlive();

        // inventory
        void inventory();
        void addToInventory(std::string item, int amount);
        void removeFromInventory(std::string item, int amount);
        void removeFromInventory(std::string item);
        int getAmountFromInventory(std::string);

};