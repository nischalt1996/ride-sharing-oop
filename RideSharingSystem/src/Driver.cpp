#include "Driver.h"
#include <iostream>
using namespace std;

Driver::Driver(string id, string name, double rating)
    : driverID(id), name(name), rating(rating) {}

void Driver::addRide(const Ride& ride) {
    completedRides.push_back(unique_ptr<Ride>(ride.clone()));
}

void Driver::getDriverInfo() const {
    cout << "\nDriver: " << name
         << " | ID: " << driverID
         << " | Rating: " << rating << endl;

    if (completedRides.empty()) {
        cout << "  No rides yet." << endl;
    } else {
        cout << "  Completed Rides:" << endl;
        for (const auto& r : completedRides)
            r->rideDetails();
    }
}
