#ifndef BOOTS_H
#define BOOTS_H
#include "GroundVehicle.h"
class VEHICLE_API Boots : public GroundVehicle {
public:
    Boots();
    std::string getName() const override { return "Ботинки-вездеходы"; }
};
#endif
