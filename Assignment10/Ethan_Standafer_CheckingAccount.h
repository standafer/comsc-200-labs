// Ethan Standafer
// CheckingAccount class specification
#ifndef CHECKING_H
#define CHECKING_H

#include "Ethan_Standafer_Account.h"

// Comment 10: CheckingAccount is an Account that charges a fee per transaction.
class CheckingAccount : public Account
{
public:
   CheckingAccount(double, double);
   virtual void credit(double);
   virtual bool debit(double);

private:
   double transactionFee; // fee charged per credit or debit

   void chargeFee();
};

#endif
