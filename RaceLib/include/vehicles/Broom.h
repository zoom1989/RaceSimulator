#ifndef BROOM_H
#define BROOM_H
#include "AirVehicle.h"
class VEHICLE_API Broom : public AirVehicle {
public:
    Broom();
    std::string getName() const override { return "Метла"; }
};
#endif
