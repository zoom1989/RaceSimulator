#ifndef BROOM_H
#define BROOM_H
#include "AirVehicle.h"
class Broom : public AirVehicle {
public:
    Broom();
    std::string getName() const override { return "Метла"; }
};
#endif
