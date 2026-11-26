#pragma once
#include "poker/Card.hpp"
#include <vector>
#include <random>
#include <cstddef>

class Deck {
    private:
        std::vector<Card> cards;
        std::mt19937 rng;
    public:
        Deck();
        void initialize();
        void shuffle();
        Card draw();
        void reset();
        std::size_t remaining() const;
        bool empty() const;
};