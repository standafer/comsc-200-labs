// Comment 1: Ethan_Standafer_FuelGauge.h is the class specification file for the FuelGauge class.
// It declares the data the fuel gauge keeps track of and the member functions
// that other code (such as the Odometer class and main) can use to work with it.
#ifndef FUELGAUGE_H
#define FUELGAUGE_H

class FuelGauge
{
private:
    // Comment 2: currentFuel stores the car's current amount of fuel in gallons,
    // and MAX_FUEL is a constant that limits the tank to a maximum of 15 gallons.
    int currentFuel;
    static const int MAX_FUEL = 15;

public:
    // Constructor: starts the gauge at the given number of gallons (default 0).
    FuelGauge(int gallons = 0);

    // Reports the current amount of fuel in gallons.
    int getFuel() const;

    // Adds 1 gallon, but never goes past the 15-gallon maximum.
    void incrementFuel();

    // Removes 1 gallon, but only if there is fuel left in the tank.
    void decrementFuel();
};

#endif