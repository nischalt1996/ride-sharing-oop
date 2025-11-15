#include "StandardRide.h"
using namespace std;

StandardRide::StandardRide(string id, string pickup, string dropoff, double distance)
    : Ride(id, pickup, dropoff, distance) {}

double StandardRide::fare() const {
    double rate = 1.50;
    double fee = 2.00;
    return fee + rate * distanceMiles;
}

string StandardRide::type() const { return "Standard"; }

Ride* StandardRide::clone() const { return new StandardRide(*this); }
