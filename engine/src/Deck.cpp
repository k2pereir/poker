#include "Deck.hpp"
#include <algorithm>
#include <stdexcept>

Deck::Deck() : rng(std::random_device{}()) {
    initialize();
}

// initialize the deck with the 52 cards
void Deck::initialize() {
    cards.clear();
    for (int suit = 0; suit < 4; ++suit) {
        for (int rank = 1; rank <= 13; ++rank) {
            cards.emplace_back(static_cast<Suit>(suit), static_cast<Rank>(rank));
        }
    }
}

// shuffle with built in shuffle
void Deck::shuffle() {
    std::shuffle(cards.begin(), cards.end(), rng);
}

// draw a card
Card Deck::draw() {
    if (cards.empty()) {
        throw std::out_of_range("aw man the deck is empty :(((((");
    }
    else {
        Card drawn = cards.back();
        cards.pop_back();
        return drawn;
    }
}

// reset the deck
void Deck::reset() {
    initialize();
    shuffle();
}

// return the number of remaining cards
std::size_t Deck::remaining() const {
    return cards.size();
}

// return true if empty
bool Deck::empty() const {
    return cards.empty();
}