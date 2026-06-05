#ifndef ELECTRICALDEVICE_H
#define ELECTRICALDEVICE_H

#include <string>
#include <iostream>

using namespace std;

// 1. THE PARENT CLASS (Encapsulation)
class ElectricalDevice {
protected:
    string name;
    double watts;
    double hoursUsed;

public:
    ElectricalDevice(string name, double Watts, double hoursUsed);
    string getName();
    double getWatts();
    double getHoursUsed();
    
    // Pure virtual function for Polymorphism (Run-time optimization choices)
    virtual void optimize() = 0; 
    
    // Calculates daily kilowatt-hours (kWh)
    double calculateKWh(); 
};

// 2. CHILD CLASS 1: COOLING (AC, Fridge, Refrigerator)
class CoolingDevice : public ElectricalDevice {
private:
    double temperature;

public:
    CoolingDevice(string name, double Watts, double hoursUsed, double temp);
    double getTemperature();
    void optimize() override; // Custom optimization for cooling systems
};

// 3. CHILD CLASS 2: LIGHTING (Bulbs, Chandeliers)
class LightingDevice : public ElectricalDevice {
private:
    double brightness;

public:
    LightingDevice(string name, double Watts, double hoursUsed, double bright);
    double getBrightness();
    void optimize() override; // Custom optimization for lighting systems
};

// 4. CHILD CLASS 3: HEAVY LOAD / APPLIANCES (TV, Washing Machine)
class HeavyLoadDevice : public ElectricalDevice {
private:
    double scheduledHour; // Uses a 24-hour clock (e.g., 18.0 means 6:00 PM)

public:
    HeavyLoadDevice(string name, double Watts, double hoursUsed, double schHour);
    double getScheduledHour();
    void optimize() override; // Custom peak-hour rescheduling optimization
};

#endif