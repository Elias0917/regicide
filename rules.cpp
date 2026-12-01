#include "rules.hpp"
#include <vector>

// Shuffle one rank of royals and push them onto the castle
static void pushRoyals(GameState &g, int rank) {

// declare a Pile named 'temp'   
	Pile temp;

// for loop will iterate through each suit at the given rank, putting them into 'temp'
 	for (int s = 0; s < 4; ++s)
        	temp.push(Card{rank, static_cast<Suit>(s)}); // push card, assign suit
							     
	temp.shuffle(g.rng); // randomize order of suits for given rank

 	for (const Card &c : temp.cards()) // for each card in the temp pile 
     		g.castle.push(c); // put the card int the castle pile
}

// used to set the starting point of the game, needs GameState and # of players
void setupGame(GameState &g, int numPlayers) {

// initializing the attributes for gamestate 
	g.numPlayers	= numPlayers;

	g.tavern	= Pile{}; // standard cards
	g.discard 	= Pile{}; // used cards 
	g.castle 	= Pile{}; // royal cards 
	g.hands		= std::vector<Pile>{}; // player hands 

// Non-royals go to the tavern deck
// NOTE: this just builds all the value cards and puts them into tavern directly
// just like the above function builds the royal cards directly 
	for (int s = 0; s < 4; ++s)
		for (int r = 1; r <= 10; ++r)
            		g.tavern.push(Card{r, static_cast<Suit>(s)});

// TODO: add Jesters to the tavern based on numPlayers (check the rulebook)
	g.tavern.shuffle(g.rng);
// TODO create Create 2 Jokers to put to the side that are available for use if need
	


// Castle: Kings first, then Queens, then Jacks, so Jacks are on top
  	pushRoyals(g, 13);
 	pushRoyals(g, 12);
  	pushRoyals(g, 11);
}
/* so at this point we have 
 * -> 40 card tavern deck
 * -> 12 card castle deck (face cards only)
 * -> empty discard pile
 * -> 1 player
 * -> 0 jokers  */

// want to add something that shows the cards played on current 
// turn before they all get discarded once enemy is de











