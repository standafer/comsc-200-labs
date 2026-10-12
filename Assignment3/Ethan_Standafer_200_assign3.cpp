// Application program for the coin toss game.

#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>
#include "Ethan_Standafer_Coin.h"
using namespace std;

// Comment 9: These constants hold the value of each coin and the goal
// amount in cents. Working in whole cents (integers) instead of dollars
// (doubles) avoids floating-point rounding errors such as 0.1 + 0.05
// not being exactly 0.15, which could break the $1.00 comparison.
const int QUARTER_VALUE = 25;
const int DIME_VALUE    = 10;
const int NICKEL_VALUE  = 5;
const int GOAL          = 100;   // $1.00

// Function prototypes
int  playRound(Coin &quarter, Coin &dime, Coin &nickel);
int  coinValue(const Coin &coin, int value);
void displayBalance(const string &label, int cents);
void displayResult(int playerCents, int computerCents);

int main()
{
    // Comment 10: Seed the random number generator with the current time
    // so every run of the program produces a different sequence of tosses.
    // This must happen before the Coin objects are created, because each
    // constructor tosses its coin.
    srand(static_cast<unsigned int>(time(0)));

    // Comment 11: Create exactly three Coin objects: a quarter, dime, and
    // nickel. The player and the computer share these three.
    Coin quarter;
    Coin dime;
    Coin nickel;

    int playerCents   = 0;
    int computerCents = 0;
    int round         = 0;

    // Show the starting balances for both sides.
    displayBalance("Your starting balance: ", playerCents);
    displayBalance("The computer's starting balance: ", computerCents);
    cout << endl;

    // Comment 12: Keep playing rounds while BOTH balances are below $1.00.
    // As soon as at least one balance reaches $1.00 or more, the loop stops
    // and the game ends.....
    while (playerCents < GOAL && computerCents < GOAL)
    {
        round++;

        // The player tosses first, then the computer tosses the same coins.
        playerCents   += playRound(quarter, dime, nickel);
        computerCents += playRound(quarter, dime, nickel);

        cout << "Your balance after round " << round << ": ";
        displayBalance("", playerCents);
        cout << "The computer's balance after round " << round << ": ";
        displayBalance("", computerCents);
        cout << endl;
    }

    // Show the ending balances and who won.
    displayBalance("Your ending balance: ", playerCents);
    displayBalance("The computer's ending balance: ", computerCents);
    cout << endl;

    displayResult(playerCents, computerCents);

    return 0;
}

// Comment 13: playRound tosses all three coins once and returns the total
// number of cents earned in that round (anywhere from 0 to 40 cents). The
// coins are passed by reference so the actual Coin objects are tossed.
int playRound(Coin &quarter, Coin &dime, Coin &nickel)
{
    quarter.toss();
    dime.toss();
    nickel.toss();

    return coinValue(quarter, QUARTER_VALUE)
         + coinValue(dime, DIME_VALUE)
         + coinValue(nickel, NICKEL_VALUE);
}

// Comment 14: coinValue checks which side of a coin is facing up. If it is
// "heads", the coin's value is earned... if it is "tails", nothing is earned.
int coinValue(const Coin &coin, int value)
{
    if (coin.getSideUp() == "heads")
        return value;
    else
        return 0;
}

// Comment 15: displayBalance prints a label followed by an amount in
// dollar format (for example, 115 cents is shown as $1.15). Dividing by
// 100.0 converts cents to dollars, and fixed/setprecision(2) always shows
// exactly two digits after the decimal point.
void displayBalance(const string &label, int cents)
{
    cout << label << "$" << fixed << setprecision(2)
         << cents / 100.0 << endl;
}

// Comment 16: displayResult applies the win/loss/tie rules:
//   - Equal balances (both $1.00 or more) is a tie.
//   - If only one side reached $1.00, that side wins.
//   - If both reached $1.00 or more, the LOWER balance wins.
void displayResult(int playerCents, int computerCents)
{
    if (playerCents == computerCents)
    {
        cout << "Tie! Nobody wins." << endl;
    }
    else if (playerCents >= GOAL && computerCents < GOAL)
    {
        cout << "Congratulations! You won." << endl;
    }
    else if (computerCents >= GOAL && playerCents < GOAL)
    {
        cout << "Sorry! The computer won." << endl;
    }
    else if (playerCents < computerCents)   // both are $1.00 or more
    {
        cout << "Congratulations! You won." << endl;
    }
    else
    {
        cout << "Sorry! The computer won." << endl;
    }
    cout << endl;
}
