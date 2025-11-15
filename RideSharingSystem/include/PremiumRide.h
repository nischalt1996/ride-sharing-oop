#pragma once
#include "Ride.h"

class PremiumRide : public Ride {
public:
    PremiumRide(std::string id, std::string pickup, std::string dropoff, double distance);
    double fare() const override;
    std::string type() const override;
    Ride* clone() const override;
};
