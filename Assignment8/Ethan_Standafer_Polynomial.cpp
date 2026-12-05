#include <iostream>
#include <algorithm>
#include "Ethan_Standafer_Polynomial.h"
using namespace std;

// Comment 4: The default constructor leaves the terms vector empty, which
// represents the polynomial 0.
Polynomial::Polynomial()
{
}

// Comment 5: The copy constructor makes a new polynomial with its own copy of
// every term from the other polynomial, so changing one never changes the other.
Polynomial::Polynomial(const Polynomial &other)
   : terms(other.terms)
{
}

// Comment 6: The destructor has nothing to free by hand because the vector
// cleans up its own memory, but it clears the terms to make that explicit.
Polynomial::~Polynomial()
{
   terms.clear();
}

void Polynomial::setTerm(int coefficient, int exponent)
{
   // Comment 7: setTerm replaces the coefficient for an exponent instead of
   // adding to it. It removes the old term first and then adds the new value,
   // so setting a coefficient of 0 simply deletes that term.
   for (size_t i = 0; i < terms.size(); i++)
   {
      if (terms[i].exponent == exponent)
      {
         terms.erase(terms.begin() + i);
         break;
      }
   }
   addTerm(coefficient, exponent);
}

int Polynomial::getCoefficient(int exponent) const
{
   for (const Term &t : terms)
   {
      if (t.exponent == exponent)
         return t.coefficient;
   }
   return 0;
}

int Polynomial::getNumberOfTerms() const
{
   return static_cast<int>(terms.size());
}

Term Polynomial::getTerm(int index) const
{
   if (index >= 0 && index < getNumberOfTerms())
      return terms[index];
   return Term{0, 0};
}

void Polynomial::addTerm(int coefficient, int exponent)
{
   // Comment 8: First look for a term that already has this exponent. If one is
   // found, the coefficients are added together (combining like terms), and the
   // term is removed if the result is 0 so zero terms never get printed.
   for (size_t i = 0; i < terms.size(); i++)
   {
      if (terms[i].exponent == exponent)
      {
         terms[i].coefficient += coefficient;
         if (terms[i].coefficient == 0)
            terms.erase(terms.begin() + i);
         return;
      }
   }

   // Comment 9: If no matching exponent exists and the coefficient isn't 0, a
   // new term is added and the vector is re-sorted from highest exponent to
   // lowest so the polynomial always prints in standard order.
   if (coefficient != 0)
   {
      terms.push_back(Term{coefficient, exponent});
      sort(terms.begin(), terms.end(),
           [](const Term &a, const Term &b) { return a.exponent > b.exponent; });
   }
}

void Polynomial::enterTerms()
{
   int numTerms;
   int coefficient;
   int exponent;

   terms.clear();

   cout << "\nEnter number of polynomial terms: ";
   cin >> numTerms;

   // Comment 10: Ask for each term's coefficient and exponent one at a time and
   // add it with addTerm, so if the user enters the same exponent twice the
   // two terms are combined into one.
   for (int i = 0; i < numTerms; i++)
   {
      cout << "\nEnter coefficient: ";
      cin >> coefficient;
      cout << "Enter exponent: ";
      cin >> exponent;
      addTerm(coefficient, exponent);
   }
}

void Polynomial::printPolynomial() const
{
   // Comment 11: A polynomial with no terms is just 0.
   if (terms.empty())
   {
      cout << 0 << endl;
      return;
   }

   // Comment 12: The constant term (exponent 0) is printed first, matching the
   // assignment's sample output (e.g. 5+1x^4+2x^3+3x^2+4x).
   bool first = true;
   int constant = getCoefficient(0);
   if (constant != 0)
   {
      cout << constant;
      first = false;
   }

   // Comment 13: Every other term is printed from highest exponent to lowest.
   // A "+" is printed in front of positive terms unless it's the very first
   // thing printed; negative numbers already print with their own "-". An
   // exponent of 1 prints as just "x" instead of "x^1".
   for (const Term &t : terms)
   {
      if (t.exponent == 0)
         continue;

      if (!first && t.coefficient > 0)
         cout << '+';
      cout << t.coefficient << 'x';
      if (t.exponent != 1)
         cout << '^' << t.exponent;
      first = false;
   }
   cout << endl;
}

// Comment 14: operator+ starts with a copy of the left polynomial and adds each
// of the right polynomial's terms into it, returning the new sum without
// changing either original polynomial.
Polynomial Polynomial::operator+(const Polynomial &right) const
{
   Polynomial result(*this);
   for (const Term &t : right.terms)
      result.addTerm(t.coefficient, t.exponent);
   return result;
}

// Comment 15: operator- works like operator+, except each of the right
// polynomial's coefficients is negated before it is added in.
Polynomial Polynomial::operator-(const Polynomial &right) const
{
   Polynomial result(*this);
   for (const Term &t : right.terms)
      result.addTerm(-t.coefficient, t.exponent);
   return result;
}

// Comment 16: operator= copies the right polynomial's terms into this one. The
// self-assignment check skips the work for something like a = a, and returning
// *this allows chained assignments like a = b = c.
Polynomial &Polynomial::operator=(const Polynomial &right)
{
   if (this != &right)
      terms = right.terms;
   return *this;
}

// Comment 17: operator+= and operator-= reuse operator+ and operator- and then
// store the result back into this polynomial, returning *this by reference.
Polynomial &Polynomial::operator+=(const Polynomial &right)
{
   *this = *this + right;
   return *this;
}

Polynomial &Polynomial::operator-=(const Polynomial &right)
{
   *this = *this - right;
   return *this;
}
