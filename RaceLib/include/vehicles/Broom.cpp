#include "vehicles/Broom.h"
#include <cmath>
Broom::Broom() : AirVehicle(20.0, [](double distance) -> double {
    int percent = static_cast<int>(distance / 1000);
    double reduction = 1.0 - (static_cast<double>(percent) / 100.0);
    return distance * reduction;
}) {}
