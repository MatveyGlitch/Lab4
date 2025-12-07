#pragma once
#include <string>
#include <sstream>
#include <algorithm>
#include "IFormattable.h"
#include "Deck.h"

// Адаптер объекта: хранит ссылку на существующую Deck
class ObjectDeckAdapter : public IFormattable
{
public:
    explicit ObjectDeckAdapter(Deck& d) : deck(d) {}

    std::string format() const override
    {
        std::ostringstream ss;
        ss << "ObjectDeckAdapter\n";
        ss << "Remaining cards: " << deck.remaining() << "\n";

        // Копируем колоду
        Deck temp = deck;
        int n = std::min<int>(3, temp.remaining());
        ss << "Top " << n << " cards: ";
        for (int i = 0; i < n; ++i)
        {
            Card c = temp.draw();
            ss << c;
            if (i + 1 < n) ss << ", ";
        }
        if (n == 0) ss << "(none)";
        return ss.str();
    }

private:
    Deck& deck;
};