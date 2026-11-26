#include <iostream>
#include <string>
#include "Inventory.h"

using namespace std;


void Inventory::print() {
    cout << "----------" << "\033[33m" << "Inventory" << "\033[0m" << "----------\n";

    if (items.empty()) {
        cout << "| empty |\n";
        return;
    }

    for (auto item: items) {
        cout << "| " << item.first << ": " << item.second << " |\n";
    }
}

void Inventory::addItem(std::string item, int amount) {
    if (amount <= 0) {
            return;
    }

    cout << item << " (" << amount << ") was added to inventory\n";
    items[item] += amount;
}

void Inventory::removeItem(std::string item, int amount) {
    if (amount <= 0) {
        return;
    }

    // todo add case items[item] < amount

    if (items.count(item)) {
        cout << item << " (" << amount << ") was removed from inventory\n";
        items[item] -= amount;

        if (items[item] <= 0) {
            items.erase(item);
        }
    }
}

void Inventory::removeItem(std::string item) {
    removeItem(item, getItemCount(item));
}

int Inventory::getItemCount(std::string item) {
    if (items.count(item)) {
        return items[item];
    } else {
        return 0;
    }
}