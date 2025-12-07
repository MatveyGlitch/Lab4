#include "Hand.h"

void Hand::add(const Card& c)
{
    cards.push_back(c);
}

const std::vector<Card>& Hand::getCards() const
{
    return cards;
}

int Hand::score() const
{
    int s = 0, aces = 0;

    for (auto& c : cards)
    {
        s += c.getValue();
        if (c.getRank() == 14) aces++;
    }

    while (s > 21 && aces--)
        s -= 10;

    return s;
}

bool Hand::isBlackjack() const
{
    return cards.size() == 2 && score() == 21;
}

bool Hand::isBust() const
{
    return score() > 21;
}

void Hand::check() const
{
    if (isBust()) throw BustException{};
}

std::ostream& operator<<(std::ostream& os, const Hand& h)
{
    for (size_t i = 0; i < h.cards.size(); i++)
    {
        if (i) os << " ";
        os << h.cards[i];
    }
    return os;
}