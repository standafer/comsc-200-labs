// Class implementation file for the Coin class.

#include "Ethan_Standafer_Coin.h"
#include <cstdlib>   // for rand()

// Comment 6: The constructor reuses the toss function so the starting side
// is chosen randomly in exactly the same way as any later toss. This keeps
// the random logic in one place instead of repeating it.
Coin::Coin()
{
    toss();
}

// Comment 7: toss uses rand() % 2 to get either 0 or 1. A result of 0 is
// treated as "heads" and a result of 1 as "tails", which gives each side
// an equal 50% chance of facing up.
void Coin::toss()
{
    if (rand() % 2 == 0)
        sideUp = "heads";
    else
        sideUp = "tails";
}

// Comment 8: getSideUp simply returns the stored value of sideUp. It is
// marked const because it only reads the member variable and never changes it.
string Coin::getSideUp() const
{
    return sideUp;
}
