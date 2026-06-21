#include "vehicles/GroundVehicle.h"
#include <cmath>
GroundVehicle::GroundVehicle(double speed, double moveDuration, const std::vector<double>& restDurations)
    : speed(speed), moveDuration(moveDuration), restDurations(restDurations) {}
double GroundVehicle::calculateTime(double distance) const {
    if (distance <= 0) return 0.0;
    double travelTime = distance / speed;
    int restCount = static_cast<int>(std::ceil(travelTime / moveDuration)) - 1;
    if (restCount <= 0) return travelTime;
    double restTime = 0.0;
    for (int i = 0; i < restCount; ++i) {
        int index = (i < static_cast<int>(restDurations.size())) ? i : static_cast<int>(restDurations.size()) - 1;
        restTime += restDurations[index];
    }
    return travelTime + restTime;
}
