#pragma once
#include <string>
#include <iostream>
#include <iomanip>

class Ride {
protected:
    std::string rideID;
    std::string pickupLocation;
    std::string dropoffLocation;
    double distanceMiles;

public:
    Ride(std::string id, std::string pickup, std::string dropoff, double distance);
    virtual ~Ride();

    virtual double fare() const = 0;
    virtual std::string type() const = 0;
    virtual Ride* clone() const = 0;
    virtual void rideDetails() const;

    std::string getRideID() const;
    double getDistance() const;
};
