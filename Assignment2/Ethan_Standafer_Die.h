// Comment 1: This is the class specification file for the Die class.
// Actual implementations are in the Die.cpp file.

// Comment 2: The include guard prevents this header from being included more
// than once
#ifndef DIE_H
#define DIE_H

class Die
{
private:
    // Comment 3: The two private member variables follow the UML diagram.
    int sides;   // # sides
    int value;   // value

public:
    // Comment 4: Constructor accepts the number of sides for the die and
    // performs an initial roll
    Die(int numSides);

    // Comment 5: These public member functions make up the interface of the
    // class. Nothing specific, the Die class can be reused in any game.
    void setSides(int numSides);
    void roll();
    int getSides();
    int getValue();
};

#endif