#ifndef ENERGYMANAGER_H
#define ENERGYMANAGER_H

#include <vector>
#include "ElectricalDevice.h"

using namespace std;

class EnergyManager {
private:
    // Composition: This master class "has-a" list of devices stored inside a vector array
    vector<ElectricalDevice*> houseDevices; 

public:
    // Core Functional Requirements
    void addDevice(ElectricalDevice* device);
    void displayHouseReport();
    void optimizeAllDevices();

    // Persistent Storage Engine (File Handling)
    void saveDevicesToFile();
    void loadDevicesFromFile();

    // Clean up memory safely when the app closes
    ~EnergyManager();
};

#endif