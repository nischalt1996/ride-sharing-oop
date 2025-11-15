#pragma once
#include <string>
#include <vector>
#include <memory>
#include "Ride.h"

class Rider {
private:
    std::string riderID;
    std::string name;
    std::vector<std::unique_ptr<Ride>> requestedRides;

public:
    Rider(std::string id, std::string name);
    void requestRide(const Ride& ride);
    void viewRides() const;
};
