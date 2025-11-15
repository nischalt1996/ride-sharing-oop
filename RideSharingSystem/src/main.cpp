#include <iostream>
#include <vector>
#include "Ride.h"
#include "StandardRide.h"
#include "PremiumRide.h"
#include "Driver.h"
#include "Rider.h"
using namespace std;

int main() {
    cout << "\n=== Ride Sharing System Demo ===" << endl;

    // Multiple rides
    StandardRide s1("R-001", "Dallas", "Irving", 8.0);
    StandardRide s2("R-002", "Plano", "Garland", 14.2);
    PremiumRide p1("R-003", "Frisco", "Arlington", 16.5);
    PremiumRide p2("R-004", "Addison", "DFW Airport", 23.4);

    // Demonstrate polymorphism on a mixed list
    vector<Ride*> allRides = { &s1, &s2, &p1, &p2 };
    cout << "\n=== All Rides (Polymorphism) ===" << endl;
    for (Ride* r : allRides)
        r->rideDetails();

    // Multiple drivers
    Driver d1("D-100", "Hari Bahadur", 4.9);
    Driver d2("D-200", "Ram Kumar", 4.6);
    Driver d3("D-300", "Shyamu Bhai", 4.8);

    // Assign rides
    d1.addRide(s1);
    d1.addRide(p1);
    d2.addRide(s2);
    d3.addRide(p2);

    // Multiple riders
    Rider r1("U-500", "Nischal Tiwari");
    Rider r2("U-501", "Shrisha Chand");
    Rider r3("U-502", "Darshu Koiralu");

    // Riders requesting various rides
    r1.requestRide(p2);
    r1.requestRide(s1);
    r2.requestRide(p1);
    r3.requestRide(s2);
    r3.requestRide(s1);

    // Display everything
    cout << "\n=== Drivers Info ===" << endl;
    d1.getDriverInfo();
    d2.getDriverInfo();
    d3.getDriverInfo();

    cout << "\n=== Riders Info ===" << endl;
    r1.viewRides();
    r2.viewRides();
    r3.viewRides();

    return 0;
}
