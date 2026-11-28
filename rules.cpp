#include "rules.hpp"

// Shuffle one rank of royals and push them onto the castle
static void pushRoyals(GameState &g, int rank) {
    Pile temp;
    for (int s = 0; s < 4; ++s)
        temp.push(Card{rank, static_cast<Suit>(s)});
    temp.shuffle(g.rng);

    for (const Card &c : temp.cards())
        g.castle.push(c);
}

void setupGame(GameState &g, int numPlayers) {
    g.numPlayers = numPlayers;
    g.tavern = Pile{};
    g.discard = Pile{};
    g.castle = Pile{};

    // Non-royals go to the tavern
    for (int s = 0; s < 4; ++s)
        for (int r = 1; r <= 10; ++r)
            g.tavern.push(Card{r, static_cast<Suit>(s)});

    // TODO: add Jesters to the tavern based on numPlayers (check the rulebook)
    g.tavern.shuffle(g.rng);

    // Castle: Kings first, then Queens, then Jacks, so Jacks are on top
    pushRoyals(g, 13);
    pushRoyals(g, 12);
    pushRoyals(g, 11);
}