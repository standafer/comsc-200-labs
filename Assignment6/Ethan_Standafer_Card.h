// Ethan_Standafer_Card.h
// Class specification file for the Card class.

#ifndef CARD_H
#define CARD_H

#include <string>
#include <array>

// Comment 1: The Card class represents a single playing card. Instead of storing
// the card's name as text, it stores two integers (face and suit) that act as
// index numbers into the static faces and suits arrays declared below.
class Card
{
public:
    // Comment 2: The constructor receives two ints, one for the face (0-12) and
    // one for the suit (0-3), and uses them to initialize the data members.
    Card(int cardFace, int cardSuit);

    // Comment 3: toString builds and returns the card's name in the form
    // "face of suit" (for example, "Ace of Hearts") by looking up the face and
    // suit index numbers in the static arrays.
    std::string toString() const;

    // Comment 4: The faces and suits arrays are static, which means there is only
    // ONE copy of each array shared by every Card object, rather than each of the
    // 52 cards carrying its own copy of the same strings.
    static const std::array<std::string, 13> faces;
    static const std::array<std::string, 4> suits;

private:
    int face; // index into the faces array (0 = Ace ... 12 = King)
    int suit; // index into the suits array (0 = Hearts ... 3 = Spades)
};

#endif
