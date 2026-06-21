#ifndef VEHICLE_H
#define VEHICLE_H

#include <string>

#ifdef _WIN32
    #ifdef RACE_LIB_EXPORT
        #define VEHICLE_API __declspec(dllexport)
    #else
        #define VEHICLE_API __declspec(dllimport)
    #endif
#else
    #define VEHICLE_API
#endif

enum class VehicleType {
    GROUND,
    AIR
};

class VEHICLE_API Vehicle {
public:
    virtual ~Vehicle() = default;
    virtual std::string getName() const = 0;
    virtual double calculateTime(double distance) const = 0;
    virtual VehicleType getType() const = 0;
};

#endif
