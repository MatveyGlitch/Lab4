#pragma once
#include <string>
#include <sstream>
#include <algorithm>
#include <random>
#include "IFormattable.h"
#include "Deck.h"

// Адаптер класса: наследует от Deck и реализует IFormattable
class ClassDeckAdapter : public Deck, public IFormattable
{
public:
    explicit ClassDeckAdapter(int type36or52) : Deck(type36or52) {}

    std::string format() const override
    {
        std::ostringstream ss;
        ss << "ClassDeckAdapter\n";
        ss << "Remaining cards: " << remaining() << "\n";

        // Копируем колоду
        Deck temp = *this;
        int n = std::min<int>(3, temp.remaining());
        ss << "Top " << n << " cards: ";
        for (int i = 0; i < n; ++i) {
            Card c = temp.draw();
            ss << c;
            if (i + 1 < n) ss << ", ";
        }
        if (n == 0) ss << "(none)";
        return ss.str();
    }
};