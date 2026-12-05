// Ethan Standafer
// SavingsAccount class implementation
#include "Ethan_Standafer_SavingsAccount.h"

// Comment 8: Base constructor handles the balance; a negative rate becomes 0.
SavingsAccount::SavingsAccount(double initialBalance, double rate)
   : Account(initialBalance)
{
   interestRate = (rate < 0.0) ? 0.0 : rate;
}

// Comment 9: Interest earned is just the balance times the rate.
double SavingsAccount::calculateInterest() const
{
   return getBalance() * interestRate;
}
