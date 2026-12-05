// Ethan Standafer
// SavingsAccount class specification
#ifndef SAVINGS_H
#define SAVINGS_H

#include "Ethan_Standafer_Account.h"

// Comment 7: SavingsAccount is an Account and uses credit/debit as is.
class SavingsAccount : public Account
{
public:
   SavingsAccount(double, double);
   double calculateInterest() const;

private:
   double interestRate; // e.g. .03 for 3%
};

#endif
