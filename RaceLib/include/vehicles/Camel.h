#ifndef CAMEL_H
#define CAMEL_H
#include "GroundVehicle.h"
class Camel : public GroundVehicle {
public:
    Camel();
    std::string getName() const override { return "Верблюд"; }
};
#endif
