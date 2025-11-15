#include "Rider.h"
#include <iostream>
using namespace std;

Rider::Rider(string id, string name)
    : riderID(id), name(name) {}

void Rider::requestRide(const Ride& ride) {
    requestedRides.push_back(unique_ptr<Ride>(ride.clone()));
}

void Rider::viewRides() const {
    cout << "\nRider: " << name << " | ID: " << riderID << endl;

    if (requestedRides.empty()) {
        cout << "  No rides yet." << endl;
    } else {
        cout << "  Requested Rides:" << endl;
        for (const auto& r : requestedRides)
            r->rideDetails();
    }
}
