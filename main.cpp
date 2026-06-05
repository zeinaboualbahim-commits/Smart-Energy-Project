#include <iostream>
#include "EnergyManager.h"

using namespace std;

int main() {
    EnergyManager manager;
    
    manager.loadDevicesFromFile();
    
    int choice = 0;
    
    while (choice != 5) {
        cout << "\n--- SMART ENERGY SYSTEM ---" << endl;
        cout << "1. Add a New Appliance" << endl;
        cout << "2. View House Energy Report" << endl;
        cout << "3. Run Smart Optimization" << endl;
        cout << "4. Save Current Devices" << endl;
        cout << "5. Exit Program" << endl;
        cout << "Enter your choice (1-5): ";
        cin >> choice;
        
        if (choice == 1) {
            int type;
            string name;
            double power, hours;
            
            cout << "\nSelect Appliance Type:" << endl;
            cout << "1. Cooling (AC, Fridge)" << endl;
            cout << "2. Lighting (Bulbs, Chandelier)" << endl;
            cout << "3. Heavy Load (TV, Washer)" << endl;
            cout << "Choice: ";
            cin >> type;
            
            cout << "Enter Appliance Name: ";
            cin.ignore();
            getline(cin, name);
            cout << "Enter Power Rating (in Watts): ";
            cin >> power;
            cout << "Enter Estimated Hours Used Per Day: ";
            cin >> hours;
            
            if (type == 1) {
                double temp;
                cout << "Enter Target Temperature (in Celsius): ";
                cin >> temp;
                manager.addDevice(new CoolingDevice(name, power, hours, temp));
            } 
            else if (type == 2) {
                double bright;
                cout << "Enter Current Brightness Level (0-100): ";
                cin >> bright;
                manager.addDevice(new LightingDevice(name, power, hours, bright));
            } 
            else if (type == 3) {
                double hour;
                cout << "Enter Scheduled Run Hour (0-23 clock): ";
                cin >> hour;
                manager.addDevice(new HeavyLoadDevice(name, power, hours, hour));
            }
        } 
        else if (choice == 2) {
            manager.displayHouseReport();
        } 
        else if (choice == 3) {
            manager.optimizeAllDevices();
        } 
        else if (choice == 4) {
            manager.saveDevicesToFile();
            cout << "Success: All data saved to energy_db.txt" << endl;
        }
    }
    
    cout << "\nThank you for using the Smart Energy System. Goodbye!" << endl;
    return 0;
}