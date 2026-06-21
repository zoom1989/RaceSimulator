#ifndef RACE_MANAGER_H
#define RACE_MANAGER_H

#include <vector>
#include <memory>
#include <string>
#include "vehicles/Vehicle.h"

#ifdef _WIN32
    #ifdef RACE_LIB_EXPORT
        #define RACE_API __declspec(dllexport)
    #else
        #define RACE_API __declspec(dllimport)
    #endif
#else
    #define RACE_API
#endif

enum class RaceType {
    GROUND,
    AIR,
    MIXED
};

struct RACE_API RaceResult {
    std::string name;
    double time;
};

class RACE_API RaceManager {
private:
    RaceType type;
    double distance;
    std::vector<std::unique_ptr<Vehicle>> participants;
    std::vector<std::string> registeredNames;

    bool isVehicleRegistered(const std::string& name) const;

public:
    RaceManager(RaceType type, double distance);
    ~RaceManager() = default;

    RaceManager(const RaceManager&) = delete;
    RaceManager& operator=(const RaceManager&) = delete;
    RaceManager(RaceManager&&) = default;
    RaceManager& operator=(RaceManager&&) = default;

    bool registerVehicle(std::unique_ptr<Vehicle> vehicle);
    std::vector<RaceResult> startRace() const;
    int getParticipantCount() const;
    RaceType getRaceType() const;
    double getDistance() const;
};

#endif
