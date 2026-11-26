#pragma once

#include <string>
#include <map>

inline const std::string ITEM_RASPBERRY = "raspberry";
inline const int RASPBERRY_HEAL = 4;
inline const std::string ITEM_GOLD = "gold";

class Inventory {
    private:
            // ordered map is used to show items in same order
            std::map<std::string, int> items;
        public:
            void print();
            void addItem(std::string item, int amount);
            void removeItem(std::string item, int amount);
            void removeItem(std::string item);
            int getItemCount(std::string);
};