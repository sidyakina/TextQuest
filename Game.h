#pragma once

#include <Player/Player.h>

class Game {
    private:
        Player player;

        void generateEvent();
        void raspberryBushFound();
        void bearEncounter();
    public:
        Game();
        void start();
};