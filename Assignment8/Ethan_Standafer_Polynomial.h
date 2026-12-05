#ifndef POLYNOMIAL_H
#define POLYNOMIAL_H

#include <vector>
#include <cstdlib>
using namespace std;

// Comment 1: A Term is one piece of a polynomial, such as 2x^4. It holds the
// coefficient (the 2) and the exponent (the 4).
struct Term
{
   int coefficient;
   int exponent;
};

// Comment 2: The Polynomial class stores a polynomial as a vector of Terms. The
// terms are always kept with like terms combined, zero terms removed, and sorted
// from the highest exponent to the lowest, so every operation can rely on that.
class Polynomial
{
public:
   Polynomial();                           // creates an empty (zero) polynomial
   Polynomial(const Polynomial &other);    // copy constructor
   ~Polynomial();                          // destructor

   // set and get functions
   void setTerm(int coefficient, int exponent); // sets the coefficient for an exponent
   int getCoefficient(int exponent) const;      // returns 0 if the exponent isn't present
   int getNumberOfTerms() const;
   Term getTerm(int index) const;

   void enterTerms();            // reads terms from the keyboard
   void printPolynomial() const; // prints the polynomial to the screen

   // overloaded operators
   Polynomial operator+(const Polynomial &right) const;
   Polynomial operator-(const Polynomial &right) const;
   Polynomial &operator=(const Polynomial &right);
   Polynomial &operator+=(const Polynomial &right);
   Polynomial &operator-=(const Polynomial &right);

private:
   vector<Term> terms;

   // Comment 3: addTerm adds a coefficient onto whatever is already stored for
   // that exponent. It is the one helper that every input and math operation
   // goes through, so like terms always get combined in the same way.
   void addTerm(int coefficient, int exponent);
};

#endif
