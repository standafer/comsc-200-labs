// Ethan_Standafer_DeckOfCards.cpp
// Class implementation file for the DeckOfCards class.

#include "Ethan_Standafer_DeckOfCards.h"
#include <random>
#include <utility>

// Comment 8: The default constructor sets currentCard to 0 (the top of the deck)
// and then uses nested loops to create all 52 cards. The outer loop goes through
// the 13 faces and the inner loop goes through the 4 suits, so the deck starts as
// deck[0] = Card(0, 0), deck[1] = Card(0, 1), ..., deck[51] = Card(12, 3).
DeckOfCards::DeckOfCards()
    : currentCard(0)
{
    for (int face = 0; face < static_cast<int>(Card::faces.size()); ++face)
    {
        for (int suit = 0; suit < static_cast<int>(Card::suits.size()); ++suit)
        {
            deck.push_back(Card(face, suit));
        }
    }
}

// Comment 9: shuffle walks through every position in the deck. For each card it
// randomly picks another position (0-51) and swaps the two cards. The random
// engine is seeded with std::random_device, so the program produces a different
// order every time it is run. The engine is static so it is seeded only once.
void DeckOfCards::shuffle()
{
    static std::mt19937 engine{std::random_device{}()};
    std::uniform_int_distribution<size_t> pickIndex(0, deck.size() - 1);

    for (size_t i = 0; i < deck.size(); ++i)
    {
        size_t other = pickIndex(engine);
        std::swap(deck[i], deck[other]);
    }

    currentCard = 0; // a freshly shuffled deck is dealt from the top again
}

// Comment 10: dealCard returns the Card at index currentCard and then increments
// currentCard with the postfix ++ operator, so the next call deals the next card.
Card DeckOfCards::dealCard()
{
    return deck[currentCard++];
}

// Comment 11: moreCards returns true while currentCard is still a valid index in
// the deck, and false once all 52 cards have been dealt.
bool DeckOfCards::moreCards() const
{
    return currentCard < deck.size();
}
