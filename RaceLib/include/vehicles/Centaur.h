#ifndef CENTAUR_H
#define CENTAUR_H
#include "GroundVehicle.h"
class VEHICLE_API Centaur : public GroundVehicle {
public:
    Centaur();
    std::string getName() const override { return "Кентавр"; }
};
#endif
