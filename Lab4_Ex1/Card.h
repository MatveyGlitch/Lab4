#pragma once
#include <string>
#include <iostream>

enum class Suit { Spades, Hearts, Diamonds, Clubs };

class Card
{
private:
    int rank;      // 2..14 (11-J, 12-Q, 13-K, 14-A)
    Suit suit;     // масть

public:
    Card(int r, Suit s);
    int getValue() const;
    int getRank() const;
    Suit getSuit() const;

    std::string getRankStr() const;
    std::string getSuitStr() const;

    friend std::ostream& operator<<(std::ostream& os, const Card& c);
};