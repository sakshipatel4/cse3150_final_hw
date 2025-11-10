#pragma once
#include "Card.h"
#include <deque>
#include <memory>
#include <utility>

class Deck {
    std::deque<std::unique_ptr<Card>> cards_;
    
public:
    Deck() = default;
    
    // Move constructors
    Deck(Deck&&) = default;
    Deck& operator=(Deck&&) = default;
    
    // Delete copy constructors
    Deck(const Deck&) = delete;
    Deck& operator=(const Deck&) = delete;
    
    // Size and empty checks
    size_t size() const { return cards_.size(); }
    bool empty() const { return cards_.empty(); }
    
    // Iterators
    auto begin() { return cards_.begin(); }
    auto end() { return cards_.end(); }
    auto begin() const { return cards_.cbegin(); }
    auto end() const { return cards_.cend(); }
    
    // Deck operations
    std::unique_ptr<Card> draw();
    void addToBottom(std::unique_ptr<Card> card);
    
    // Split function (provided in assignment)
    std::pair<Deck, Deck> split();
    
    // Output operator
    friend std::ostream& operator<<(std::ostream& os, const Deck& deck);
};
