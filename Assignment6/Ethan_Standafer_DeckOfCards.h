// Ethan_Standafer_DeckOfCards.h
// Class specification file for the DeckOfCards class.

#ifndef DECKOFCARDS_H
#define DECKOFCARDS_H

#include <vector>
#include "Ethan_Standafer_Card.h"

// Comment 7: DeckOfCards demonstrates composition: a deck "has" cards, so this
// class contains a vector of Card objects as a private data member. Each element
// of the vector is a complete Card object with its own face and suit.
class DeckOfCards
{
public:
    DeckOfCards();         // builds the 52 cards in order
    void shuffle();        // randomly rearranges the cards
    Card dealCard();       // returns the next card to be dealt
    bool moreCards() const; // true if there are still cards left to deal

private:
    std::vector<Card> deck; // the 52 Card objects
    unsigned int currentCard; // index of the next card to deal
};

#endif
