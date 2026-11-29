#include "cards.hpp"

#include <algorithm>
#include <iostream>
#include <stdexcept>

std::string Card::toString() const {
/* this function is going to take the constant value, which is the `int rank` integer
 * from the card structure. The string type function `toString()` will turn 
 * the constant into one of the below strings for user to see in association with 
 * its value */
    static const char *RANKS[] = {"Jk", "A", "2", "3", "4", "5", "6", "7",
                                  "8", "9", "10", "J", "Q", "K"};
    
    static const char SUITS[] = {'♣', '♦', '♥', '♠'};

    
    // if int rank = 0 then Card is a joker 
    if (rank == 0) return "Jk";
  
    return std::string(RANKS[rank]) + SUITS[static_cast<int>(suit)];
    // return the string that *RANKS[] points to, basically the item at the * index
}

void Pile::push(Card c) {
    cards_.push_back(c);
}

Card Pile::pop() {
    if (cards_.empty())
        throw std::out_of_range("pop from empty pile");
    Card c = cards_.back();
    cards_.pop_back();
    return c;
}

void Pile::shuffle(std::mt19937 &rng) {
    std::shuffle(cards_.begin(), cards_.end(), rng);
}

void Pile::print(const std::string &label) const {
    std::cout << label << " (" << cards_.size() << "): ";
    for (const Card &c : cards_)
        std::cout << c.toString() << ' ';
    std::cout << '\n';
} 
