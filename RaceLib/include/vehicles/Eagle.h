#ifndef EAGLE_H
#define EAGLE_H
#include "AirVehicle.h"
class Eagle : public AirVehicle {
public:
    Eagle();
    std::string getName() const override { return "Орёл"; }
};
#endif
