#pragma once

#include <Player/Player.h>
#include <Player/Inventory.h>

class Game {
    private:
        Player player;
        Inventory inventory;

        void characterPage();
        void generateEvent();
        void raspberryBushFound();
        void bearEncounter();
        void areaWithGhosts();
    public:
        Game();
        void start();
};