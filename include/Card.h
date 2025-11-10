#pragma once

#include <iostream>
#include <memory>
class Card {
public:
    virtual ~Card() = default;
    virtual int value() const = 0;
    virtual void print(std::ostream& os) const = 0;
    virtual bool operator<(const Card& other) const {
        return value() < other.value();
    }
    virtual bool operator==(const Card& other) const {
        return value() == other.value();
    }

    friend std::ostream& operator<<(std::ostream& os, const Card& card) {
        card.print(os);
        return os;
    }
};
