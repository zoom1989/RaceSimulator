#include "vehicles/MagicCarpet.h"
MagicCarpet::MagicCarpet()
    : AirVehicle(10.0, [](double distance) -> double {
        if (distance < 1000) return distance;
        if (distance < 5000) return distance * 0.97;
        if (distance < 10000) return distance * 0.90;
        return distance * 0.95;
    }) {}
