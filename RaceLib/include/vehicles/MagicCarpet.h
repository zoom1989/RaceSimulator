#ifndef MAGIC_CARPET_H
#define MAGIC_CARPET_H
#include "AirVehicle.h"
class VEHICLE_API MagicCarpet : public AirVehicle {
public:
    MagicCarpet();
    std::string getName() const override { return "Ковёр-самолёт"; }
};
#endif
