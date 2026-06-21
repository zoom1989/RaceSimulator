#include <iostream>
#include <memory>
#include <limits>
#include <string>
#include <vector>

#include "RaceManager.h"
#include "vehicles/Camel.h"
#include "vehicles/CamelFast.h"
#include "vehicles/Centaur.h"
#include "vehicles/Boots.h"
#include "vehicles/MagicCarpet.h"
#include "vehicles/Eagle.h"
#include "vehicles/Broom.h"

void clearInput() {
    std::cin.clear();
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
}

int getIntInput(const std::string& prompt, int min, int max) {
    int value;
    while (true) {
        std::cout << prompt;
        std::cin >> value;
        if (std::cin.fail() || value < min || value > max) {
            std::cout << "Ошибка! Введите число от " << min << " до " << max << ".\n";
            clearInput();
        } else {
            clearInput();
            return value;
        }
    }
}

double getDoubleInput(const std::string& prompt) {
    double value;
    while (true) {
        std::cout << prompt;
        std::cin >> value;
if (std::cin.fail() || value <= 0) {
            std::cout << "Ошибка! Введите положительное число.\n";
            clearInput();
        } else {
            clearInput();
            return value;
        }
    }
}

void printRaceResults(const std::vector<RaceResult>& results) {
    std::cout << "\n=== РЕЗУЛЬТАТЫ ГОНКИ ===\n";
    int place = 1;
    for (const auto& result : results) {
        std::cout << place << ". " << result.name << " - " << result.time << " ч.\n";
        ++place;
    }
    std::cout << "========================\n\n";
}

bool askContinue() {
    std::string answer;
    std::cout << "Хотите провести ещё одну гонку? (да/нет): ";
    std::cin >> answer;
    clearInput();
    return (answer == "да" || answer == "lf" || answer == "Да" || answer == "yes" || answer == "y");
}

void registerVehicles(RaceManager& manager) {
    std::cout << "\n=== РЕГИСТРАЦИЯ УЧАСТНИКОВ ===\n";
    
    std::vector<std::pair<std::string, std::function<std::unique_ptr<Vehicle>()>>> availableVehicles = {
        {"Верблюд", []() { return std::make_unique<Camel>(); }},
        {"Верблюд-быстроход", []() { return std::make_unique<CamelFast>(); }},
        {"Кентавр", []() { return std::make_unique<Centaur>(); }},
        {"Ботинки-вездеходы", []() { return std::make_unique<Boots>(); }},
        {"Ковёр-самолёт", []() { return std::make_unique<MagicCarpet>(); }},
        {"Орёл", []() { return std::make_unique<Eagle>(); }},
        {"Метла", []() { return std::make_unique<Broom>(); }}
    };
    
    while (true) {
        std::cout << "\nЗарегистрировать ТС:\n";
        std::cout << "0. Закончить регистрацию и начать гонку\n";
        
        int index = 1;
        for (const auto& [name, _] : availableVehicles) {
            std::cout << index << ". " << name << "\n";
            ++index;
        }
        
        int choice = getIntInput("Ваш выбор: ", 0, static_cast<int>(availableVehicles.size()));
        
        if (choice == 0) {
            if (manager.getParticipantCount() < 2) {
                std::cout << "Ошибка! Нужно зарегистрировать минимум 2 ТС.\n";
                continue;
            }
            break;
        }
        
        bool success = manager.registerVehicle(availableVehicles[choice - 1].second());
        if (success) {
            std::cout << "✅ " << availableVehicles[choice - 1].first << " зарегистрирован!\n";
        } else {
            std::cout << "❌ Не удалось зарегистрировать. Возможно, уже зарегистрирован или не подходит для этой гонки.\n";
        }
    }
}

void runRace() {
    std::cout << "=== СИМУЛЯТОР ГОНОК ===\n\n";
    
    std::cout << "Выберите тип гонки:\n";
    std::cout << "1. Наземная\n";
    std::cout << "2. Воздушная\n";
    std::cout << "3. Смешанная\n";
    
    int typeChoice = getIntInput("Ваш выбор: ", 1, 3);
    RaceType raceType = static_cast<RaceType>(typeChoice - 1);
    
    double distance = getDoubleInput("Введите дистанцию (км): ");
    
    RaceManager manager(raceType, distance);
    registerVehicles(manager);
    
    try {
        auto results = manager.startRace();
        printRaceResults(results);
    } catch (const std::exception& e) {
        std::cout << "Ошибка: " << e.what() << "\n";
    }
}

int main() {
    do {
        runRace();
    } while (askContinue());
    
    std::cout << "До свидания!\n";
    return 0;
}
