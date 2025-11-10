#pragma once
#include "Card.h"
#include <string>

class JokerCard final : public Card {
    std::string color_;
    
public:
    explicit JokerCard(const std::string& color);
    
    // Override pure virtual functions
    int value() const override;
    void print(std::ostream& os) const override;
};

