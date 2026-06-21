#ifndef GROUND_VEHICLE_H
#define GROUND_VEHICLE_H

#include "Vehicle.h"
#include <vector>

class VEHICLE_API GroundVehicle : public Vehicle {
protected:
    double speed;
    double moveDuration;
    std::vector<double> restDurations;

    GroundVehicle(double speed, double moveDuration, const std::vector<double>& restDurations);

public:
    double calculateTime(double distance) const override;
    VehicleType getType() const override { return VehicleType::GROUND; }
};

#endif
