// Ethan Standafer
// CheckingAccount class implementation
#include <iostream>
#include "Ethan_Standafer_CheckingAccount.h"
using namespace std;

// Comment 11: Base constructor sets the balance; a negative fee becomes 0.
CheckingAccount::CheckingAccount(double initialBalance, double fee)
   : Account(initialBalance)
{
   transactionFee = (fee < 0.0) ? 0.0 : fee;
}

// Comment 12: Uses Account's credit, then always charges the fee.
void CheckingAccount::credit(double amount)
{
   Account::credit(amount);
   chargeFee();
}

// Comment 13: Charges the fee only if Account's debit actually withdrew money.
bool CheckingAccount::debit(double amount)
{
   bool success = Account::debit(amount);

   if (success)
      chargeFee();

   return success;
}

// Comment 14: Subtracts the fee from the balance and says how much was charged.
void CheckingAccount::chargeFee()
{
   setBalance(getBalance() - transactionFee);
   cout << "$" << transactionFee << " transaction fee charged." << endl;
}
