#include "FaceCard.h"
#include <string>

FaceCard::FaceCard(const std::string& suit, int rank) 
    : PlayingCard(suit, rank) {}

void FaceCard::print(std::ostream& os) const {
    os << rankToFullName(rank_) << " of " << suit_;
}

std::string FaceCard::rankToFullName(int rank) {
    switch(rank) {
        case 11: return "Jack";
        case 12: return "Queen";
        case 13: return "King";
        default: return std::to_string(rank);
    }
}
