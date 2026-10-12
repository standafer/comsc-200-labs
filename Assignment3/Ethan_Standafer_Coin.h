// Class specification file for the Coin class.

#ifndef COIN_H
#define COIN_H

#include <string>
using namespace std;

// Comment 1: The Coin class models a single coin that can be tossed.
// It stores which side is facing up ("heads" or "tails") and provides
// functions to toss the coin and to report the side that is facing up.
class Coin
{
private:
    // Comment 2: sideUp is the only member variable. It holds the string
    // "heads" or "tails" to show which side of the coin is facing up.
    string sideUp;

public:
    // Comment 3: The default constructor randomly decides which side of
    // the coin starts facing up and stores that value in sideUp.
    Coin();

    // Comment 4: toss simulates flipping the coin by randomly choosing
    // "heads" or "tails" and storing the result in sideUp.
    void toss();

    // Comment 5: getSideUp is an accessor that returns the current value
    // of sideUp so code outside the class can read the result of a toss.
    string getSideUp() const;
};

#endif
