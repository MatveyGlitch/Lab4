#pragma once
#include <iostream>
#include "IFormattable.h"

inline void prettyPrint(const IFormattable& obj)
{
    std::cout << obj.format() << "\n";
}