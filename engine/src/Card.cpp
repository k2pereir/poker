#include "Card.hpp"

// constructor to initialize the card with a suit and rank
Card::Card(Suit s, Rank r) : suit(s), rank(r) {
    suit = s;
    rank = r;
}

// method to convert the card to a string representation
std::string Card::toString() const {
    std::string rankStr;
    switch (rank) {
        case Rank::Ace: rankStr = "Ace"; break;
        case Rank::Two: rankStr = "2"; break;
        case Rank::Three: rankStr = "3"; break;
        case Rank::Four: rankStr = "4"; break;
        case Rank::Five: rankStr = "5"; break;
        case Rank::Six: rankStr = "6"; break;
        case Rank::Seven: rankStr = "7"; break;
        case Rank::Eight: rankStr = "8"; break;
        case Rank::Nine: rankStr = "9"; break;
        case Rank::Ten: rankStr = "10"; break;
        case Rank::Jack: rankStr = "Jack"; break;
        case Rank::Queen: rankStr = "Queen"; break;
        case Rank::King: rankStr = "King"; break;
    }

    std::string suitStr;
    switch (suit) {
        case Suit::Hearts: suitStr = "Hearts"; break;
        case Suit::Diamonds: suitStr = "Diamonds"; break;
        case Suit::Clubs: suitStr = "Clubs"; break;
        case Suit::Spades: suitStr = "Spades"; break;
    }

    return rankStr + " of " + suitStr;
}

// method to get rank string
std::string Card::getRankString() const {
    switch (rank) {
        case Rank::Ace : return "Ace";
        case Rank::Two : return "2";
        case Rank::Three : return "3";
        case Rank::Four : return "4";
        case Rank::Five : return "5";
        case Rank::Six : return "6";
        case Rank::Seven : return "7";
        case Rank::Eight : return "8";
        case Rank::Nine : return "9";
        case Rank::Ten : return "10";
        case Rank::Jack : return "Jack";
        case Rank::Queen : return "Queen";
        case Rank::King : return "King";
    }
}

// method to get suit string
std::string Card::getSuitString() const {
    switch (suit) {
        case Suit::Hearts : return "Hearts";
        case Suit::Diamonds : return "Diamonds";
        case Suit::Clubs : return "Clubs";
        case Suit::Spades : return "Spades";
    }
}