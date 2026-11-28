#include "game.hpp"
#include "rules.hpp"

int main() {
    GameState g;
    setupGame(g, 1);

    g.castle.print("Castle");
    g.tavern.print("Tavern");
    return 0;
}