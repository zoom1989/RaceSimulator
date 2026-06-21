#ifndef CAMEL_FAST_H
#define CAMEL_FAST_H
#include "GroundVehicle.h"
class CamelFast : public GroundVehicle {
public:
CamelFast();
    std::string getName() const override { return "Верблюд-быстроход"; }
};
#endif
