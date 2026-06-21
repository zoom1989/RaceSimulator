#include "vehicles/AirVehicle.h"
AirVehicle::AirVehicle(double speed, std::function<double(double)> reducer)
    : speed(speed), distanceReducer(reducer) {}
double AirVehicle::calculateTime(double distance) const {
    if (distance <= 0) return 0.0;
    double effectiveDistance = distanceReducer(distance);
    return effectiveDistance / speed;
}
