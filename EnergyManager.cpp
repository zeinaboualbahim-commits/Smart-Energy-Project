#include "EnergyManager.h"
#include <fstream>
#include <sstream>

void EnergyManager::addDevice(ElectricalDevice* device) {
    houseDevices.push_back(device);
    cout << "Success: Added " << device->getName() << " to the system." << endl;
}

void EnergyManager::displayHouseReport() {
    if (houseDevices.empty()) {
        cout << "\nYour home system is empty. No devices added yet." << endl;
        return;
    }

    double totalKWh = 0.0;
    cout << "\n--- HOUSE ENERGY REPORT ---" << endl;

    for (size_t i = 0; i < houseDevices.size(); i++) {
        double deviceKWh = houseDevices[i]->calculateKWh();
        totalKWh += deviceKWh;
        
        cout << "Device: " << houseDevices[i]->getName() 
             << " | Power: " << houseDevices[i]->getWatts() << " Watts"
             << " | Hours: " << houseDevices[i]->getHoursUsed() << " hours/day"
             << " | Used: " << deviceKWh << " kWh" << endl;
    }

    cout << "TOTAL ENERGY USED PER DAY: " << totalKWh << " kWh" << endl;
}

void EnergyManager::optimizeAllDevices() {
    if (houseDevices.empty()) {
        cout << "\nNo devices to optimize. Add some devices first." << endl;
        return;
    }

    cout << "\n>>> STARTING SMART OPTIMIZATION... <<<" << endl;
    for (size_t i = 0; i < houseDevices.size(); i++) {
        houseDevices[i]->optimize(); 
    }
    cout << "\n>>> ALL DEVICES OPTIMIZED SUCCESSFULLY <<<" << endl;
}

void EnergyManager::saveDevicesToFile() {
    ofstream dbFile("energy_db.txt");
    if (!dbFile) return;

    for (size_t i = 0; i < houseDevices.size(); i++) {
        dbFile << houseDevices[i]->getName() << ","
               << houseDevices[i]->getWatts() << ","
               << houseDevices[i]->getHoursUsed() << "\n";
    }
    dbFile.close();
}

void EnergyManager::loadDevicesFromFile() {
    ifstream dbFile("energy_db.txt");
    if (!dbFile) return; 

    string line;
    while (getline(dbFile, line)) {
        if (line.empty()) continue;
        
        stringstream ss(line);
        string name, powerStr, hoursStr;
        
        if (getline(ss, name, ',') && getline(ss, powerStr, ',') && getline(ss, hoursStr)) {
            double power = stod(powerStr);
            double hours = stod(hoursStr);
            
            houseDevices.push_back(new HeavyLoadDevice(name, power, hours, 12.0));
        }
    }
    dbFile.close();
}

// Clean up memory when closing the app
EnergyManager::~EnergyManager() {
    for (size_t i = 0; i < houseDevices.size(); i++) {
        delete houseDevices[i];
    }
    houseDevices.clear();
}