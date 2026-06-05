#include "ElectricalDevice.h"
#include <string>

// 1. PARENT CLASS IMPLEMENTATION (ElectricalDevice)

// The Constructor Factory: Safely placing data inside the locked vault
ElectricalDevice::ElectricalDevice(string name, double Watts, double hoursused) {
    this->name = name;
    this->watts= Watts;
    this->hoursUsed= hoursused;
}

// Secure Public Windows (Getters) to read the protected data safely
string ElectricalDevice::getName() { return name; }
double ElectricalDevice::getWatts() { return watts; }
double ElectricalDevice::getHoursUsed() { return hoursUsed; }

// The Standard Kilowatt-Hour Calculation Engine
double ElectricalDevice::calculateKWh() { 
    return (watts * hoursUsed) / 1000.0; 
}


// 2. CHILD CLASS 1 IMPLEMENTATION (CoolingDevice)

// Constructor: Sends base data to Parent, sets private temperature
CoolingDevice::CoolingDevice(string name, double Watts, double hoursused, double temp) 
    : ElectricalDevice(name, Watts, hoursused) {
    this->temperature = temp;
}

double CoolingDevice::getTemperature() { return temperature; }

// Smart Optimization for Cooling (AC, Refrigerator, Fridge)
void CoolingDevice::optimize() {
    cout << "\n[Running Smart Diagnostics on Cooling Unit: " << name << "]" << endl;
    if (temperature < 22.0) {
        cout << "  -> WARNING: Thermostat is set low at " << temperature << " C (Consuming excessive grid power)." << endl;
        temperature = 24.0; // Reset to standard eco-level
        cout << "  -> SMART ACTION: Thermostat automatically calibrated to 24.0 C to balance cooling and energy conservation." << endl;
    } else {
        cout << "  -> DIAGNOSTIC: System set to " << temperature << " C. Running efficiently in ECO-mode." << endl;
    }
}


// 3. CHILD CLASS 2 IMPLEMENTATION (LightingDevice)

// Constructor: Sends base data to Parent, sets private brightness
LightingDevice::LightingDevice(string name, double Watts, double hoursused, double bright) 
    : ElectricalDevice(name, Watts, hoursused) {
    this->brightness= bright;
}

double LightingDevice::getBrightness() { return brightness; }

// Smart Optimization for Lighting (Bulbs, Chandeliers)
void LightingDevice::optimize() {
    cout << "\n[Running Smart Diagnostics on Lighting Network: " << name << "]" << endl;
    if (brightness > 70.0) {
        cout << "  -> WARNING: Lumens output is high at " << brightness << "% (Wasting energy against ambient daylight)." << endl;
        brightness = 30.0; // Dim to eco-level
        cout << "  -> SMART ACTION: Intelligent Dimmer engaged! Output adjusted to 30% to maximize daylight harvesting." << endl;
    } else {
        cout << "  -> DIAGNOSTIC: Lighting array operating within safe threshold at " << brightness << "%." << endl;
    }
}


// 4. CHILD CLASS 3 IMPLEMENTATION (HeavyLoadDevice)

// Constructor: Sends base data to Parent, sets private scheduled hour
HeavyLoadDevice::HeavyLoadDevice(string name, double Watts, double hoursused, double schHour) 
    : ElectricalDevice(name, Watts, hoursused) {
    this->scheduledHour = schHour;
}

double HeavyLoadDevice::getScheduledHour() { return scheduledHour; }

// Smart Optimization for Heavy Loads (TV, Washing Machine, Water Heater) using peak shifting
void HeavyLoadDevice::optimize() {
    cout << "\n[Running Smart Diagnostics on Heavy Load Array: " << name << "]" << endl;
    // Peak hours are defined between 18.0 (6:00 PM) and 21.0 (9:00 PM)
    if (scheduledHour >= 18.0 && scheduledHour <= 21.0) {
        cout << "  -> WARNING: Operation scheduled during national grid Peak Hour (" << scheduledHour << ":00) when tariffs are high." << endl;
        scheduledHour = 22.0; // Shift operation to 10:00 PM off-peak
        cout << "  -> SMART ACTION: Peak-Shifting complete! Operation rescheduled to off-peak hours (22:00) to minimize electricity costs." << endl;
    } else {
        cout << "  -> DIAGNOSTIC: Operation scheduled safely at " << scheduledHour << ":00 during off-peak windows." << endl;
    }
}