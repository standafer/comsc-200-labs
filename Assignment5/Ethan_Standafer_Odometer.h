// Comment 7: Ethan_Standafer_Odometer.h is the class specification file for the Odometer class,
// which tracks the car's mileage and works together with a FuelGauge object.
#ifndef ODOMETER_H
#define ODOMETER_H

#include "Ethan_Standafer_FuelGauge.h"

class Odometer
{
private:
    // Comment 8: currentMileage holds the miles driven, and MAX_MILEAGE is the
    // largest value the odometer can show before it rolls back over to 0.
    // MPG is the car's fuel economy (1 gallon is used every 24 miles).
    int currentMileage;
    static const int MAX_MILEAGE = 999999;
    static const int MPG = 24;

    // Comment 9: fuelGauge is a POINTER to a FuelGauge object that lives in main.
    // It is a pointer (not a FuelGauge object) because this is NOT composition:
    // the odometer does not own or copy the gauge, it only manipulates the gauge
    // that the application program created.
    FuelGauge *fuelGauge;

public:
    // Constructor: takes the starting mileage and the address of the FuelGauge
    // object this odometer should work with.
    Odometer(int miles, FuelGauge *gauge);

    // Reports the current mileage.
    int getMileage() const;

    // Adds 1 mile, rolls over past 999,999, and burns fuel every 24 miles.
    void incrementMileage();
};

#endif