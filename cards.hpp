#ifndef CARDS_HPP
#define CARDS_HPP

#include <cstddef>
#include <random>
#include <string>
#include <vector>

enum class Suit { Clubs, Diamonds, Hearts, Spades }; 
// enum basically makes a numbered ('indexed') list of user defined items

struct Card {
    int  rank;   // 0 = Jester, 1 = Ace, 2-10, 11 = J, 12 = Q, 13 = K
    Suit suit;   // a suit element in the enum class Suit will be assigned

    bool isRoyal() const { return rank >= 11 && rank <= 13; } //test if royal
    std::string cardString() const; // prints string representation of card 
};

class Pile {
public:
    void push(Card c);
    Card pop();              // top of pile is the back of the vector
    void shuffle(std::mt19937 &rng);
    std::size_t size() const { return cards_.size(); }
    bool empty() const { return cards_.empty(); }
    const std::vector<Card> &cards() const { return cards_; }
    void print(const std::string &label) const;

private:
    std::vector<Card> cards_;
};

#endif // CARDS_HPP
