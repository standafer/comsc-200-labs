// 200_assign4.cpp
// Application program that uses the HeartRates class.

#include <iostream>
#include <string>
#include "Ethan_Standafer_200_HeartRates.h"
using namespace std;

// Comment 12: Function prototypes
void getPersonInfo(string &first, string &last, int &month, int &day, int &year);
void printPersonInfo(const HeartRates &person);
void printHeartRateInfo(const HeartRates &person);

// Comment 13: main gathers the person's data, builds a HeartRates object from
// it, and then calls the functions that display the results.
int main()
{
    string first, last;
    int month, day, year;

    getPersonInfo(first, last, month, day, year);

    HeartRates person(first, last, month, day, year);

    printPersonInfo(person);
    printHeartRateInfo(person);

    return 0;
}

// Comment 14: getPersonInfo prompts for the name and date of birth. The values
// are passed back to main through reference parameters.
void getPersonInfo(string &first, string &last, int &month, int &day, int &year)
{
    cout << "Please enter first and last name (separated by spaces):" << endl;
    cin >> first >> last;

    cout << "Please enter month, day, and year of birth (separated by spaces):" << endl;
    cin >> month >> day >> year;
}

// Comment 15: printPersonInfo uses the object's get functions to display the
// first name, last name, and date of birth in m/d/y form
void printPersonInfo(const HeartRates &person)
{
    cout << "First Name: " << person.getFirstName() << endl;
    cout << "Last Name: " << person.getLastName() << endl;
    cout << "Date of Birth: " << person.getBirthMonth() << "/"
         << person.getBirthDay() << "/" << person.getBirthYear() << endl;
}

// Comment 16: printHeartRateInfo calls getAge once (which asks for today's
// date), then uses that age to calculate and print the maximum heart rate and
// the target heart rate range.
void printHeartRateInfo(const HeartRates &person)
{
    int age = person.getAge();
    int lowTarget, highTarget;

    person.getTargetHeartRate(age, lowTarget, highTarget);

    cout << "Age: " << age << endl;
    cout << "Maximum Heart Rate: " << person.getMaximumHeartRate(age) << endl;
    cout << "Target Heart Rate: " << lowTarget << "-" << highTarget << endl;
}