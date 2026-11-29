#include "game.hpp"
#include "rules.hpp"

int main() {
    GameState g;		// initialize GameState
    setupGame(g, 1);		// setup 1 player game

    g.castle.print("Castle");   // string name for castle pile
    g.tavern.print("Tavern");	// string name for tavern pile
    return 0; // success
}
