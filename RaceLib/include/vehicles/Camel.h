#ifndef CAMEL_H
#define CAMEL_H

#include "GroundVehicle.h"

class VEHICLE_API Camel : public GroundVehicle {
    //    ^^^^^^^^^^^^^ добавить
public:
    Camel();
    std::string getName() const override { return "Верблюд"; }
};

#endif