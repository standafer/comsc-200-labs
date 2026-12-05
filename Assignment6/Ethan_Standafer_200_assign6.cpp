// Ethan_Standafer_200_assign6.cpp
// COMSC 200 - Programming Assignment 6
// Application program: creates a deck, shuffles it, and deals all 52 cards.

#include <iostream>
#include <iomanip>
#include "Ethan_Standafer_DeckOfCards.h"

using namespace std;

int main()
{
    // Comment 12: Creating the DeckOfCards object calls its default constructor,
    // which builds all 52 cards in order. Calling shuffle then randomizes them.
    DeckOfCards myDeck;
    myDeck.shuffle();

    // Comment 13: The loop keeps dealing while moreCards() returns true. Each card
    // is printed left-justified in a field 19 characters wide, and after every
    // fourth card a newline is printed so the output forms 4 neat columns
    // (13 rows x 4 columns = 52 cards).
    int count = 0;
    while (myDeck.moreCards())
    {
        cout << left << setw(19) << myDeck.dealCard().toString();
        ++count;
        if (count % 4 == 0)
        {
            cout << endl;
        }
    }

    return 0;
}
