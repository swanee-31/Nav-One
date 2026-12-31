#pragma once

#include <string>
#include <vector>

namespace Simulator {

struct AisTargetConfig {
    std::string name;
    std::string callsign;
    int mmsi;
    int shipType; // 30=Fishing, 36=Sailing, 35=Military, 60=Passenger
    int length; // meters
    int width; // meters
    double speed; // knots
    double course; // degrees
    double latitude;
    double longitude;
    bool enabled = true;
    int updateFrequency = 10000; // ms
};

struct SimulatorConfig {
    bool enableGps = true;
    bool enableWind = true;
    bool enableWater = true;
    bool enableAis = true;
    
    double startLatitude = 43.2965; // Marseille
    double startLongitude = 5.3698;
    double baseSpeed = 10.0; // knots
    double baseCourse = 90.0; // degrees

    // Water Simulation
    double minDepth = 5.0; // meters
    double maxDepth = 50.0; // meters
    double minWaterTemp = 15.0; // Celsius
    double maxWaterTemp = 25.0; // Celsius

    // AIS Simulation
    std::vector<AisTargetConfig> aisTargets;

    // Frequencies (ms)
    int gpsFrequency = 1000;
    int windFrequency = 1000;
    int waterFrequency = 1000;
};

inline std::vector<AisTargetConfig> createDefaultAisTargets(
    double startLatitude = 43.2965,
    double startLongitude = 5.3698) {
    std::vector<AisTargetConfig> targets;

    AisTargetConfig zigomar;
    zigomar.name = "ZIGOMAR";
    zigomar.callsign = "FAF9142";
    zigomar.mmsi = 227000001;
    zigomar.shipType = 36;
    zigomar.length = 6;
    zigomar.width = 2;
    zigomar.speed = 3.5;
    zigomar.course = 45.0;
    zigomar.updateFrequency = 10000;
    zigomar.latitude = startLatitude + 0.015;
    zigomar.longitude = startLongitude + 0.015;
    targets.push_back(zigomar);

    AisTargetConfig yamato;
    yamato.name = "YAMATO";
    yamato.callsign = "JD0001";
    yamato.mmsi = 431000001;
    yamato.shipType = 35;
    yamato.length = 263;
    yamato.width = 39;
    yamato.speed = 21.0;
    yamato.course = 270.0;
    yamato.updateFrequency = 10000;
    yamato.latitude = startLatitude;
    yamato.longitude = startLongitude - 0.05;
    targets.push_back(yamato);

    AisTargetConfig titanic;
    titanic.name = "TITANIC";
    titanic.callsign = "MUC";
    titanic.mmsi = 232000001;
    titanic.shipType = 60;
    titanic.length = 269;
    titanic.width = 28;
    titanic.speed = 19.0;
    titanic.course = 180.0;
    titanic.updateFrequency = 10000;
    titanic.latitude = startLatitude - 0.03;
    titanic.longitude = startLongitude;
    targets.push_back(titanic);

    return targets;
}

} // namespace Simulator
