// Ethan_Standafer_Card.cpp
// Class implementation file for the Card class.

#include "Ethan_Standafer_Card.h"

// Comment 5: Static data members must be defined exactly once outside the class.
// These definitions fill the faces and suits arrays with their strings, in the
// order given in the assignment, so face index 0 is "Ace" and suit index 0 is "Hearts".
const std::array<std::string, 13> Card::faces = {
    "Ace", "Deuce", "Three", "Four", "Five", "Six", "Seven",
    "Eight", "Nine", "Ten", "Jack", "Queen", "King"};

const std::array<std::string, 4> Card::suits = {
    "Hearts", "Diamonds", "Clubs", "Spades"};

// Constructor: uses a member initializer list to store the face and suit indexes.
Card::Card(int cardFace, int cardSuit)
    : face(cardFace), suit(cardSuit)
{
}

// Comment 6: toString uses the + operator to concatenate the face string, the
// word " of ", and the suit string into one string such as "Queen of Spades".
std::string Card::toString() const
{
    return faces[face] + " of " + suits[suit];
}
