#include "PremiumRide.h"
using namespace std;

PremiumRide::PremiumRide(string id, string pickup, string dropoff, double distance)
    : Ride(id, pickup, dropoff, distance) {}

double PremiumRide::fare() const {
    double rate = 2.50;
    double fee = 3.50;
    return fee + rate * distanceMiles;
}

string PremiumRide::type() const { return "Premium"; }

Ride* PremiumRide::clone() const { return new PremiumRide(*this); }
