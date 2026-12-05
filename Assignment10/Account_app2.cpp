#include <iostream>
#include <iomanip>
#include "Ethan_Standafer_Account.h" // Account class definition
#include "Ethan_Standafer_SavingsAccount.h" // SavingsAccount class definition
#include "Ethan_Standafer_CheckingAccount.h" // CheckingAccount class definition
using namespace std;

int main()
{
   Account account1( 200.0 ); // create Account object
   SavingsAccount account2( 150.0, .02 ); // create SavingsAccount object
   CheckingAccount account3( 45.0, 1.5 ); // create CheckingAccount object

   cout << fixed << setprecision( 2 );

   // display initial balance of each object
   cout << "account1 balance: $" << account1.getBalance() << endl;
   cout << "account2 balance: $" << account2.getBalance() << endl;
   cout << "account3 balance: $" << account3.getBalance() << endl;

   cout << "\nAttempting to debit $250.00 from account1." << endl;
   account1.debit( 250.0 ); // try to debit $250.00 from account1
   cout << "\nAttempting to debit $100.00 from account2." << endl;
   account2.debit( 100.0 ); // try to debit $100.00 from account2
   cout << "\nAttempting to debit $50.00 from account3." << endl;
   account3.debit( 50.0 ); // try to debit $50.00 from account3

   // display balances
   cout << "\naccount1 balance: $" << account1.getBalance() << endl;
   cout << "account2 balance: $" << account2.getBalance() << endl;
   cout << "account3 balance: $" << account3.getBalance() << endl;

   cout << "\nCrediting $35.00 to account1." << endl;
   account1.credit( 35.0 ); // credit $35.00 to account1
   cout << "\nCrediting $20.00 to account2." << endl;
   account2.credit( 20.0 ); // credit $20.00 to account2
   cout << "\nCrediting $60.00 to account3." << endl;
   account3.credit( 60.0 ); // credit $60.00 to account3

   // display balances
   cout << "\naccount1 balance: $" << account1.getBalance() << endl;
   cout << "account2 balance: $" << account2.getBalance() << endl;
   cout << "account3 balance: $" << account3.getBalance() << endl;

   // add interest to SavingsAccount object account2
   double interestEarned = account2.calculateInterest();
   cout << "\nAdding $" << interestEarned << " interest to account2." 
      << endl;
   account2.credit( interestEarned );

   cout << "\nNew account2 balance: $" << account2.getBalance() << endl;

   // system("PAUSE"); // Windows-only
   return 0;
   
}
