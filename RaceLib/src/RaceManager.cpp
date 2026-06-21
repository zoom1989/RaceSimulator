#include "RaceManager.h"
#include <algorithm>
#include <stdexcept>

RaceManager::RaceManager(RaceType type, double distance)
    : type(type), distance(distance) {}

bool RaceManager::isVehicleRegistered(const std::string& name) const {
    return std::find(registeredNames.begin(), registeredNames.end(), name) != registeredNames.end();
}

bool RaceManager::registerVehicle(std::unique_ptr<Vehicle> vehicle) {
    if (!vehicle) return false;
    std::string name = vehicle->getName();
    if (isVehicleRegistered(name)) return false;
    if (type == RaceType::GROUND && vehicle->getType() != VehicleType::GROUND) return false;
    if (type == RaceType::AIR && vehicle->getType() != VehicleType::AIR) return false;
    participants.push_back(std::move(vehicle));
    registeredNames.push_back(name);
    return true;
}

std::vector<RaceResult> RaceManager::startRace() const {
    if (participants.size() < 2) {
        throw std::runtime_error("Недостаточно участников для гонки (нужно минимум 2)");
    }
    std::vector<RaceResult> results;
    results.reserve(participants.size());
    for (const auto& vehicle : participants) {
        double time = vehicle->calculateTime(distance);
        results.push_back({vehicle->getName(), time});
    }
    std::sort(results.begin(), results.end(),
        [](const RaceResult& a, const RaceResult& b) { return a.time < b.time; });
    return results;
}

int RaceManager::getParticipantCount() const { return static_cast<int>(participants.size()); }
RaceType RaceManager::getRaceType() const { return type; }
double RaceManager::getDistance() const { return distance; }
