#pragma once
#include <string>

class IFormattable
{
public:
    virtual ~IFormattable() = default;
    virtual std::string format() const = 0;
};