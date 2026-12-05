// Ethan Standafer
// RationalNumber class specification
#ifndef RATIONALNUMBER_H
#define RATIONALNUMBER_H

class RationalNumber
{
public:
   // Comment 1: Constructor defaults to 0/1 so "x" can be declared with no args.
   RationalNumber(int = 0, int = 1);

   // Comment 2: Prints the fraction, or just the whole number if denominator is 1.
   void printRational() const;

   // Comment 3: Arithmetic operators return a new reduced fraction.
   RationalNumber operator+(const RationalNumber &) const;
   RationalNumber operator-(const RationalNumber &) const;
   RationalNumber operator*(const RationalNumber &) const;
   RationalNumber operator/(const RationalNumber &) const;

   // Comment 4: Assignment copies the other fraction and allows chaining.
   RationalNumber &operator=(const RationalNumber &);

   // Comment 5: Relational and equality operators compare two fractions.
   bool operator>(const RationalNumber &) const;
   bool operator<(const RationalNumber &) const;
   bool operator>=(const RationalNumber &) const;
   bool operator<=(const RationalNumber &) const;
   bool operator==(const RationalNumber &) const;
   bool operator!=(const RationalNumber &) const;

private:
   int numerator;
   int denominator;

   // Comment 6: Helper that puts the fraction in lowest terms.
   void reduction();
};

#endif
