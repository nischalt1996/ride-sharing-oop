#pragma once
#include <string>
#include <vector>
#include <memory>
#include "Ride.h"

class Driver {
private:
    std::string driverID;
    std::string name;
    double rating;
    std::vector<std::unique_ptr<Ride>> completedRides;

public:
    Driver(std::string id, std::string name, double rating);
    void addRide(const Ride& ride);
    void getDriverInfo() const;
};
