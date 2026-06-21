#ifndef AIR_VEHICLE_H
#define AIR_VEHICLE_H

#include "Vehicle.h"
#include <functional>

class VEHICLE_API AirVehicle : public Vehicle {
protected:
    double speed;
    std::function<double(double)> distanceReducer;

    AirVehicle(double speed, std::function<double(double)> reducer);

public:
    double calculateTime(double distance) const override;
    VehicleType getType() const override { return VehicleType::AIR; }
};

#endif
