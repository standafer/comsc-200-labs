#include <iostream>
#include <iomanip>
#include "Ethan_Standafer_Account.h" // Account class definition
#include "Ethan_Standafer_SavingsAccount.h" // SavingsAccount class definition
#include "Ethan_Standafer_CheckingAccount.h" // CheckingAccount class definition
using namespace std;

int main()
{
   Account account1( -20.0 ); // create Account object
   SavingsAccount account2( 300.0, .04 ); // create SavingsAccount object
   CheckingAccount account3( 75.0, 0.5 ); // create CheckingAccount object

   cout << fixed << setprecision( 2 );

   // display initial balance of each object
   cout << "account1 balance: $" << account1.getBalance() << endl;
   cout << "account2 balance: $" << account2.getBalance() << endl;
   cout << "account3 balance: $" << account3.getBalance() << endl;

   cout << "\nAttempting to debit $10.00 from account1." << endl;
   account1.debit( 10.0 ); // try to debit $10.00 from account1
   cout << "\nAttempting to debit $125.00 from account2." << endl;
   account2.debit( 125.0 ); // try to debit $125.00 from account2
   cout << "\nAttempting to debit $70.00 from account3." << endl;
   account3.debit( 70.0 ); // try to debit $70.00 from account3

   // display balances
   cout << "\naccount1 balance: $" << account1.getBalance() << endl;
   cout << "account2 balance: $" << account2.getBalance() << endl;
   cout << "account3 balance: $" << account3.getBalance() << endl;

   cout << "\nCrediting $50.00 to account1." << endl;
   account1.credit( 50.0 ); // credit $50.00 to account1
   cout << "\nCrediting $75.00 to account2." << endl;
   account2.credit( 75.0 ); // credit $75.00 to account2
   cout << "\nCrediting $30.00 to account3." << endl;
   account3.credit( 30.0 ); // credit $30.00 to account3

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
