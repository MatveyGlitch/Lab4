#include <Windows.h>
#include <iostream>
#include <random>
#include <ctime>
#include "Game.h"

#include "IFormattable.h"        // интерфейс форматирования
#include "ClassDeckAdapter.h"    // адаптер класса
#include "ObjectDeckAdapter.h"   // адаптер объекта
#include "prettyPrint.h"         // функция печати

int main()
{
    // Настройка консоли для UTF-8
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    std::ios_base::sync_with_stdio(false);
    std::cout.tie(nullptr);

    std::mt19937 rng((unsigned)time(nullptr));

    // Демонстрация паттерна Адаптер
    std::cout << "==== Adapter Demo ====\n";

    // Адаптер класса
    ClassDeckAdapter classDeck(52); // колода 52 карты
    classDeck.shuffle(rng);
    prettyPrint(classDeck);

    // Адаптер объекта
    Deck deck36(36); // колода 36 карт
    deck36.shuffle(rng);
    ObjectDeckAdapter objDeck(deck36);
    prettyPrint(objDeck);
    std::cout << "======================\n\n";

    // Запуск игры Blackjack
    Game g;
    g.start();

    return 0;
}