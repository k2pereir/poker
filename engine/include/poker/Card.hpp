#pragma once
#include <string>

enum class Suit {
    Hearts,
    Diamonds,
    Clubs,
    Spades,
};

enum class Rank {
    Ace,
    Two,
    Three,
    Four,
    Five,
    Six,
    Seven,
    Eight,
    Nine,
    Ten,
    Jack,
    Queen,
    King,
};

class Card {
    private:
        Suit suit;
        Rank rank;
    public:
        Card(Suit s, Rank r);
        std::string toString() const;
        std::string getRankString() const;
        std::string getSuitString() const;
};