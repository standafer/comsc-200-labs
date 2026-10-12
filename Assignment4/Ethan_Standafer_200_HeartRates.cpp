// HeartRates.cpp
// Class implementation file for the HeartRates class.

#include "Ethan_Standafer_200_HeartRates.h"
#include <iostream>
using namespace std;

// Comment 8: The constructor stores each parameter in its matching member
// variable by calling the set functions
HeartRates::HeartRates(const string &first, const string &last,
                       int month, int day, int year)
{
    setFirstName(first);
    setLastName(last);
    setBirthMonth(month);
    setBirthDay(day);
    setBirthYear(year);
}

// ---------- Set functions ----------
void HeartRates::setFirstName(const string &first) { firstName = first; }
void HeartRates::setLastName(const string &last)   { lastName = last; }
void HeartRates::setBirthMonth(int month)          { birthMonth = month; }
void HeartRates::setBirthDay(int day)              { birthDay = day; }
void HeartRates::setBirthYear(int year)            { birthYear = year; }

// ---------- Get functions ----------
string HeartRates::getFirstName() const { return firstName; }
string HeartRates::getLastName() const  { return lastName; }
int HeartRates::getBirthMonth() const   { return birthMonth; }
int HeartRates::getBirthDay() const     { return birthDay; }
int HeartRates::getBirthYear() const    { return birthYear; }

// Comment 9: getAge prompts for today's date and stores it in LOCAL variables,
// because the current date does not belong to the person.....
int HeartRates::getAge() const
{
    int currentMonth, currentDay, currentYear;

    cout << "Please enter today's month, day, and year:" << endl;
    cin >> currentMonth >> currentDay >> currentYear;

    int age = currentYear - birthYear;

    if (currentMonth < birthMonth ||
        (currentMonth == birthMonth && currentDay < birthDay))
    {
        age--;
    }

    return age;
}

// Comment 10: The maximum heart rate is 220 minus the person's age in years.
int HeartRates::getMaximumHeartRate(int age) const
{
    return 220 - age;
}

// Comment 11: The target heart rate range is 50% to 85% of the maximum heart
// rate. Both ends are returned through reference parameters
void HeartRates::getTargetHeartRate(int age, int &lowTarget, int &highTarget) const
{
    int maxRate = getMaximumHeartRate(age);
    lowTarget  = static_cast<int>(maxRate * 0.50);
    highTarget = static_cast<int>(maxRate * 0.85);
}
