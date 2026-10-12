// HeartRates.h
// Class specification file for the HeartRates class.

// Comment 1: The include guard prevents this header from being included more
// than once
#ifndef HEARTRATES_H
#define HEARTRATES_H

#include <string>

// Comment 2: The HeartRates class stores a persons name & date of birth & also
// provides functions to calculate their age, maximum heart rate, and target
// heart rate range...
class HeartRates
{
private:
    // Comment 3: These private member variables hold the person's data. The date
    // of birth is stored as three separate integers (m, d, yr), as the
    // assignment requires.
    std::string firstName;
    std::string lastName;
    int birthMonth;
    int birthDay;
    int birthYear;

public:
    // Comment 4: The constructor receives all attributes as parameters and
    // uses them to initialize the object.
    HeartRates(const std::string &first, const std::string &last,
               int month, int day, int year);

    // Comment 5: Set functions allow each attribute to be changed after the
    // object has been created.
    void setFirstName(const std::string &first);
    void setLastName(const std::string &last);
    void setBirthMonth(int month);
    void setBirthDay(int day);
    void setBirthYear(int year);

    // Comment 6: Getter functions return the value of each attribute.
    std::string getFirstName() const;
    std::string getLastName() const;
    int getBirthMonth() const;
    int getBirthDay() const;
    int getBirthYear() const;

    // Comment 7: These functions actually perform the calculations.
    // Function names are mostly self-documenting
    int getAge() const;
    int getMaximumHeartRate(int age) const;
    void getTargetHeartRate(int age, int &lowTarget, int &highTarget) const;
};

#endif
