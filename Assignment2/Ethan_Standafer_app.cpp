// Comment 12: This is the application program file. Contains all game logic here
#include <iostream>
#include <cstdlib>
#include <ctime>
#include "Ethan_Standafer_Die.h"
using namespace std;

// Comment 13: I could hardcode these but I'm just going to pull them out so I can change
// later if needbe...
const int NUM_SIDES = 6;       // Normal die
const int MAX_POINTS = 21;     // Over this busted (21 is standard)

// Prototypes
void displayLine();
bool wantsToRoll();
int rollDice(Die &die1, Die &die2);
void playGame(Die &die1, Die &die2, int &compTot, int &userTot);
void displayResults(int compTot, int userTot);

int main()
{
    // Comment 14: The random number generator is seeded once, using the time.
    // Tutorial I found: https://www.w3schools.com/cpp/cpp_howto_random_number.asp
    srand(time(0));

    // Comment 15: Only two Die objects are created because the user and the
    // computer will share the same two six-sided dice.
    Die die1(NUM_SIDES);
    Die die2(NUM_SIDES);

    // Comment 16: Totals for both players start at zero. They are passed
    // by reference to playGame so that function can update them.
    int compTot = 0;
    int userTot = 0;

    cout << "Let's play a game of 21!\n\n";
    displayLine();

    playGame(die1, die2, compTot, userTot);

    // Comment 17: If the loop ended because the user answered "N", the cursor is
    // still on the prompt line, so a blank line is printed first. If the user went
    // over 21, a blank line was already printed after their point total.
    if (userTot <= MAX_POINTS)
    {
        cout << "\n";
    }

    // Comment 18: The results are only shown if the user rolled at least once.
    // NOTE: if the user said "N" at the very start, nothing was rolled, so the
    // program skips straight to "Game Over" after this..
    if (userTot > 0)
    {
        displayResults(compTot, userTot);
        cout << "\n";
    }

    displayLine();
    cout << "\nGame Over\n\n";

    return 0;
}

// Comment 19: displayLine prints a dashed separator line. ust extracted common functions
// out
void displayLine()
{
    cout << "------------------------------------\n";
}

// Comment 20: wantsToRoll asks the user whether they want to roll the dice and
// keeps asking until a valid response is entered. It returns true for yes and false for no.
bool wantsToRoll()
{
    char ans;

    cout << "Would you like to roll the dice?\n";
    cout << "Enter Y for yes or N for no: ";
    cin >> ans;

    while (ans != 'Y' && ans != 'y' && ans != 'N' && ans != 'n')
    {
        cout << "Invalid choice. Enter Y for yes or N for no: ";
        cin >> ans;
    }

    return (ans == 'Y' || ans == 'y');
}

// Comment 21: rollDice rolls both shared dice and returns their sum. The dice are
// passed by reference so that the actual Die objects from main are rolled rather
// than copies of them.
int rollDice(Die &die1, Die &die2)
{
    die1.roll();
    die2.roll();
    return die1.getValue() + die2.getValue();
}

// Comment 22: playGame contains the main game loop. Each iteration is one round:
// the loop repeats as long as the user agrees to roll AND the user's total does
// not exceed 21. In each round the dice are rolled first for the computer (and
// that total stays hidden), then rolled for the user, whose total is displayed.
void playGame(Die &die1, Die &die2, int &compTot, int &userTot)
{
    while (userTot <= MAX_POINTS && wantsToRoll())
    {
        // Roll for the computer first
        compTot += rollDice(die1, die2);

        // Then roll for the user and show the user's running total.
        userTot += rollDice(die1, die2);
        cout << "\nYou have " << userTot << " points.\n\n";
    }
}

// Comment 23: displayResults reveals the computer's hidden total, shows the user's
// total, and decides the winner. Assuming nobody went over the bust limit (probably 21)..
void displayResults(int compTot, int userTot)
{
    displayLine();
    cout << "The computer had " << compTot << " points.\n";
    cout << "You had " << userTot << " points.\n\n";

    bool userBust = userTot > MAX_POINTS;
    bool computerBust = compTot > MAX_POINTS;

    if ((userBust && computerBust) || userTot == compTot)
    {
        cout << "It's a tie. Nobody wins.\n";
    }
    else if (computerBust || (!userBust && userTot > compTot))
    {
        cout << "Congratulations! You won!\n";
    }
    else
    {
        cout << "Better luck next time.\n";
    }
}