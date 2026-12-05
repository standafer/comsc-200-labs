// Comment 3: Ethan_Standafer_FuelGauge.cpp is the class implementation file, which contains the
// actual code (definitions) for each member function declared in FuelGauge.h.
#include "Ethan_Standafer_FuelGauge.h"

// Comment 4: The constructor validates the starting amount of fuel so the gauge
// can never begin with a negative amount or with more than the 15-gallon maximum.
FuelGauge::FuelGauge(int gallons)
{
    if (gallons < 0)
        currentFuel = 0;
    else if (gallons > MAX_FUEL)
        currentFuel = MAX_FUEL;
    else
        currentFuel = gallons;
}

// getFuel simply returns the current number of gallons; it is const because
// reporting the fuel level should never change it.
int FuelGauge::getFuel() const
{
    return currentFuel;
}

// Comment 5: incrementFuel simulates putting 1 gallon of fuel in the car, and the
// if statement makes sure the tank is not filled beyond its 15-gallon capacity.
void FuelGauge::incrementFuel()
{
    if (currentFuel < MAX_FUEL)
        currentFuel++;
}

// Comment 6: decrementFuel simulates the car burning 1 gallon of fuel, and it only
// subtracts when the fuel level is greater than 0 so the gauge never goes negative.
void FuelGauge::decrementFuel()
{
    if (currentFuel > 0)
        currentFuel--;
}