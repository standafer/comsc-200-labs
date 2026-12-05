#include <iostream>
#include <iomanip>
#include "Ethan_Standafer_IntegerSet.h"
using namespace std;

// Comment 4: the default constructor fills all 101 slots with false, which is the empty set.
IntegerSet::IntegerSet() : set(SET_SIZE, false)
{
}

// Comment 5: this constructor starts empty and then inserts each array value,
// so out-of-range values get rejected by insertElement.
IntegerSet::IntegerSet(const int arr[], int size) : set(SET_SIZE, false)
{
   for (int i = 0; i < size; i++)
      insertElement(arr[i]);
}

bool IntegerSet::validEntry(int x) const
{
   return x >= 0 && x < SET_SIZE;
}

// Comment 6: keeps reading numbers until the user types -1. Valid numbers are
// added to the set, anything else (except -1) prints an error message.
void IntegerSet::inputSet()
{
   int number;

   do
   {
      cout << "Enter an element (-1 to end): ";
      cin >> number;

      if (validEntry(number))
         set[number] = true;
      else if (number != -1)
         cout << "Invalid Element\n";
   } while (number != -1);

   cout << "Entry complete\n";
}

// Comment 7: a number is in the union if it's in either set.
IntegerSet IntegerSet::unionOfSets(const IntegerSet &other) const
{
   IntegerSet result;

   for (int i = 0; i < SET_SIZE; i++)
      result.set[i] = set[i] || other.set[i];

   return result;
}

// Comment 8: a number is in the intersection only if it's in both sets.
IntegerSet IntegerSet::intersectionOfSets(const IntegerSet &other) const
{
   IntegerSet result;

   for (int i = 0; i < SET_SIZE; i++)
      result.set[i] = set[i] && other.set[i];

   return result;
}

void IntegerSet::insertElement(int k)
{
   if (validEntry(k))
      set[k] = true;
   else
      cout << "Invalid insert attempted!\n";
}

void IntegerSet::deleteElement(int m)
{
   if (validEntry(m))
      set[m] = false;
   else
      cout << "Invalid delete attempted!\n";
}

// Comment 9: prints each number in the set with a width of 4 and starts a new line
// after every 10 numbers. If nothing was printed, the set is empty so "---" is shown.
void IntegerSet::printSet() const
{
   int count = 0;

   cout << '{';

   for (int i = 0; i < SET_SIZE; i++)
   {
      if (set[i])
      {
         cout << setw(4) << i;
         count++;

         if (count % 10 == 0)
            cout << '\n';
      }
   }

   if (count == 0)
      cout << setw(4) << "---";

   cout << setw(4) << "}" << '\n';
}

// Comment 10: two sets are equal only if every slot matches, so we stop at the first difference.
bool IntegerSet::isEqualTo(const IntegerSet &other) const
{
   for (int i = 0; i < SET_SIZE; i++)
   {
      if (set[i] != other.set[i])
         return false;
   }

   return true;
}
