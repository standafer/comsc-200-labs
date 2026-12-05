// Ethan Standafer
// Account class specification (base class)
#ifndef ACCOUNT_H
#define ACCOUNT_H

class Account
{
public:
   // Comment 1: Constructor takes the starting balance and checks it isn't negative.
   Account(double);

   // Comment 2: credit adds money; virtual so CheckingAccount can redefine it.
   virtual void credit(double);

   // Comment 3: debit returns true only if money was actually withdrawn.
   virtual bool debit(double);

   double getBalance() const;
   void setBalance(double);

private:
   double balance; // current account balance
};

#endif
