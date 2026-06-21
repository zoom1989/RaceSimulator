#include "vehicles/Eagle.h"
Eagle::Eagle() : AirVehicle(8.0, [](double distance) -> double {
    return distance * 0.94;
}) {}
