#pragma once

#include <random>
#include "cards.hpp"

struct GameState {
    Pile tavern;    // draw pile
    Pile discard;
    Pile castle;    // royals, Jacks on top
    int  numPlayers = 0;
    std::mt19937 rng{std::random_device{}()};   // seeded once, used for all shuffles
    // Add later: std::vector<Pile> hands, Enemy enemy, Pile damagePile,
    //            int currentPlayer, int jestersLeft

    // Player Hand
    std::vector<Pile> hands;
    Enemy enemy;
    Pile damagePile;
    int currentPlayer;
    
};
