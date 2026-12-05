// Comment 13: Ethan_Standafer_200_assign5.cpp is the application program. It creates a FuelGauge
// object and an Odometer object, fills the tank, and then drives the car one mile
// at a time until it runs out of fuel.
#include <iostream>
#include "Ethan_Standafer_FuelGauge.h"
#include "Ethan_Standafer_Odometer.h"
using namespace std;

int main()
{
    // Comment 14: Create the FuelGauge object starting empty, then create the
    // Odometer starting at 0 miles and pass it the ADDRESS of the gauge (&gauge)
    // so the odometer can change this exact gauge rather than a copy of it.
    FuelGauge gauge(0);
    Odometer odometer(0, &gauge);

    // Comment 15: Simulate filling up the car by calling incrementFuel 15 times;
    // each call adds 1 gallon until the tank reaches its 15-gallon maximum.
    for (int i = 0; i < 15; i++)
        gauge.incrementFuel();

    // Comment 16: This loop keeps driving the car while there is fuel in the tank.
    // Each pass adds 1 mile (which may burn a gallon through the pointer inside the
    // odometer) and then prints the current mileage and fuel level. The loop ends
    // when the fuel reaches 0, which happens at mile 360 (15 gallons x 24 mpg).
    while (gauge.getFuel() > 0)
    {
        odometer.incrementMileage();

        cout << "Mileage: " << odometer.getMileage() << endl;
        cout << "Fuel level: " << gauge.getFuel() << " gallons" << endl;
        cout << "------------------------------" << endl;
    }

    return 0;
}