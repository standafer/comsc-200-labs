// Ethan Standafer
// Account class implementation
#include <iostream>
#include "Ethan_Standafer_Account.h"
using namespace std;

// Comment 4: A negative starting balance is set to 0.0 with an error message.
Account::Account(double initialBalance)
{
   if (initialBalance >= 0.0)
      balance = initialBalance;
   else
   {
      cout << "Error: Initial balance cannot be negative." << endl;
      balance = 0.0;
   }
}

void Account::credit(double amount)
{
   balance += amount;
}

// Comment 5: Withdraws only if there's enough money, otherwise leaves the balance alone.
bool Account::debit(double amount)
{
   if (amount > balance)
   {
      cout << "Debit amount exceeded account balance." << endl;
      return false;
   }

   balance -= amount;
   return true;
}

double Account::getBalance() const
{
   return balance;
}

// Comment 6: Lets derived classes change the private balance (used for fees).
void Account::setBalance(double newBalance)
{
   balance = newBalance;
}
