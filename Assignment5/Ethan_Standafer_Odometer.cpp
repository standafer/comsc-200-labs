// Comment 10: Ethan_Standafer_Odometer.cpp is the class implementation file containing the code
// for each Odometer member function declared in Odometer.h.
#include "Ethan_Standafer_Odometer.h"

// Comment 11: The constructor uses a member initializer list to store the starting
// mileage and the pointer to the FuelGauge object; a negative or too-large starting
// mileage is corrected to 0 so the odometer always holds a valid value.
Odometer::Odometer(int miles, FuelGauge *gauge)
    : currentMileage(miles), fuelGauge(gauge)
{
    if (currentMileage < 0 || currentMileage > MAX_MILEAGE)
        currentMileage = 0;
}

// getMileage returns the current mileage without changing it.
int Odometer::getMileage() const
{
    return currentMileage;
}

// Comment 12: incrementMileage adds 1 mile and resets the odometer to 0 if the
// mileage goes past 999,999. Then, whenever the mileage is an exact multiple of
// 24, it uses the -> operator through the pointer to call decrementFuel on the
// FuelGauge object in main, simulating the car burning 1 gallon every 24 miles.
void Odometer::incrementMileage()
{
    currentMileage++;

    if (currentMileage > MAX_MILEAGE)
        currentMileage = 0;

    if (fuelGauge != nullptr && currentMileage % MPG == 0)
        fuelGauge->decrementFuel();
}