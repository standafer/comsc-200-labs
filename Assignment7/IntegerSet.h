#ifndef INTEGERSET_H
#define INTEGERSET_H

#include <vector>
using namespace std;

// Comment 1: IntegerSet stores a set of integers from 0 to 100. Each index of the
// vector says whether that number is in the set (true) or not (false).
class IntegerSet
{
public:
   IntegerSet();                          // makes an empty set
   IntegerSet(const int arr[], int size); // builds a set from an array

   void inputSet();
   IntegerSet unionOfSets(const IntegerSet &other) const;
   IntegerSet intersectionOfSets(const IntegerSet &other) const;
   void insertElement(int k);
   void deleteElement(int m);
   void printSet() const;
   bool isEqualTo(const IntegerSet &other) const;

private:
   // Comment 2: 101 slots so indexes 0 through 100 are all usable.
   static const int SET_SIZE = 101;
   vector<bool> set;

   // Comment 3: helper that checks whether a number is in the valid 0-100 range.
   bool validEntry(int x) const;
};

#endif
