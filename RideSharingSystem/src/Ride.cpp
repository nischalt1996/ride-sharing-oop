#include "Ride.h"
using namespace std;

Ride::Ride(string id, string pickup, string dropoff, double distance)
    : rideID(id), pickupLocation(pickup), dropoffLocation(dropoff), distanceMiles(distance) {}

Ride::~Ride() {}

void Ride::rideDetails() const {
    cout << fixed << setprecision(2);
    cout << "[" << type() << "] "
         << "Ride ID: " << rideID
         << " | From: " << pickupLocation
         << " | To: " << dropoffLocation
         << " | Distance: " << distanceMiles << " miles"
         << " | Fare: $" << fare() << endl;
}

string Ride::getRideID() const { return rideID; }
double Ride::getDistance() const { return distanceMiles; }
