// Comment 6: This is the class implementation file for the Die class.
#include "Ethan_Standafer_Die.h"
#include <cstdlib>

// Comment 7: Constructor stores the number of sides that was passed in and
// then calls roll().
Die::Die(int numSides)
{
    sides = numSides;
    roll();
}

// Comment 8: setSides changes the number of sides on the die and then rolls the
// die again. Makes sure the value is always bounded correctly
// Ex: if I changed the sides to have 3 but the value is 8 the value would no longer
// be constrained properly so it just handles that edge case
void Die::setSides(int numSides)
{
    sides = numSides;
    roll();
}

// Comment 9: roll simulates rolling the die.
// Ex: For a six-sided die this produces a value between 1 and 6.
void Die::roll()
{
    value = (rand() % sides) + 1;
}

// Comment 10: getSides is an accessor for the number of sides.
int Die::getSides()
{
    return sides;
}

// Comment 11: getValue is an accessor which returns the die's current value / most 
// recent roll value
int Die::getValue()
{
    return value;
}