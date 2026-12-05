// Ethan Standafer
// RationalNumber class implementation
#include <iostream>
#include <cstdlib>
#include "Ethan_Standafer_RationalNumber.h"
using namespace std;

// Comment 7: Rejects a 0 denominator, moves any negative sign to the top, then reduces.
RationalNumber::RationalNumber(int n, int d)
{
   if (d == 0)
   {
      cout << "Denominator can't be 0, using 1 instead.\n";
      d = 1;
   }

   if (d < 0)
   {
      n = -n;
      d = -d;
   }

   numerator = n;
   denominator = d;
   reduction();
}

// Comment 8: Divides top and bottom by their GCD (Euclid's algorithm).
void RationalNumber::reduction()
{
   int a = abs(numerator);
   int b = denominator;

   while (b != 0)
   {
      int temp = a % b;
      a = b;
      b = temp;
   }

   if (a != 0)
   {
      numerator /= a;
      denominator /= a;
   }
   else
      denominator = 1; // 0 is stored as 0/1
}

void RationalNumber::printRational() const
{
   if (denominator == 1)
      cout << numerator;
   else
      cout << numerator << '/' << denominator;
}

// Comment 9: a/b + c/d = (ad + cb) / bd, and the constructor reduces it.
RationalNumber RationalNumber::operator+(const RationalNumber &r) const
{
   return RationalNumber(numerator * r.denominator + r.numerator * denominator,
                         denominator * r.denominator);
}

RationalNumber RationalNumber::operator-(const RationalNumber &r) const
{
   return RationalNumber(numerator * r.denominator - r.numerator * denominator,
                         denominator * r.denominator);
}

RationalNumber RationalNumber::operator*(const RationalNumber &r) const
{
   return RationalNumber(numerator * r.numerator, denominator * r.denominator);
}

// Comment 10: Division multiplies by the reciprocal; dividing by 0 is caught.
RationalNumber RationalNumber::operator/(const RationalNumber &r) const
{
   if (r.numerator == 0)
   {
      cout << "Can't divide by 0. ";
      return RationalNumber();
   }
   return RationalNumber(numerator * r.denominator, denominator * r.numerator);
}

RationalNumber &RationalNumber::operator=(const RationalNumber &r)
{
   if (this != &r) // skip self-assignment
   {
      numerator = r.numerator;
      denominator = r.denominator;
   }
   return *this;
}

// Comment 11: Cross-multiplying compares fractions safely since denominators are positive.
bool RationalNumber::operator<(const RationalNumber &r) const
{
   return numerator * r.denominator < r.numerator * denominator;
}

// Comment 12: The other comparisons are built from < and == to avoid repeat code.
bool RationalNumber::operator>(const RationalNumber &r) const
{
   return r < *this;
}

bool RationalNumber::operator<=(const RationalNumber &r) const
{
   return !(*this > r);
}

bool RationalNumber::operator>=(const RationalNumber &r) const
{
   return !(*this < r);
}

// Comment 13: Both are always reduced, so equal fractions have identical parts.
bool RationalNumber::operator==(const RationalNumber &r) const
{
   return numerator == r.numerator && denominator == r.denominator;
}

bool RationalNumber::operator!=(const RationalNumber &r) const
{
   return !(*this == r);
}
