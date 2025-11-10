#pragma once
#include "Deck.h"
#include "FileWriter.h"
#include <memory>

class WarGame {
    Deck playerA_;
    Deck playerB_;
    int round_{1};
    FileWriter writer_;
    
    void playRound();
    
public:
    WarGame(Deck deck, const std::string& outputPath);
    void play();
};
