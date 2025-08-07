#include "Device.h"
#include <algorithm>


bool BaseLock::isUnlocked(const vector<Device*>& accessed) {
    return true;
}

void BaseLock::execute() {
    std::cout << "BaseLock engaged." << std::endl;
}

string BaseLock::getName() const {
    return "BaseLock";
}

Department BaseLock::getAllowedDepartment() const {
    return MACRODATA_REFINEMENT;
}




bool SecurityPanel::isUnlocked(const vector<Device*>& accessed) {
    for (Device* device : accessed) {
        if (device->getName() == "BaseLock") {
            return true;
        }
    }
    return false;
}

void SecurityPanel::execute() {
    cout << "SecurityPanel activated." << endl;
}

string SecurityPanel::getName() const {
    return "SecurityPanel";
}

Department SecurityPanel::getAllowedDepartment() const {
    return MACRODATA_REFINEMENT;
}


DataTerminal::DataTerminal(int capacity) : capacity(capacity) {}

bool DataTerminal::isUnlocked(const std::vector<Device*>& accessed) {
    bool hasSecurityPanel = false;
    for (Device* device : accessed) {
        if (device->getName() == "SecurityPanel") {
            hasSecurityPanel = true;
            break;
        }
    }
    return hasSecurityPanel;
}

void DataTerminal::execute() {
    cout << "Processed " << capacity << "TB data." << endl;
}

string DataTerminal::getName() const {
    return "DataTerminal";
}

Department DataTerminal::getAllowedDepartment() const {
    return MACRODATA_REFINEMENT;
}




bool OpticalTool::isUnlocked(const vector<Device*>& accessed) {
    return true; 
}

void OpticalTool::execute() {
    std::cout << "OpticalTool adjusted." << std::endl;
}

string OpticalTool::getName() const {
    return "OpticalTool";
}

Department OpticalTool::getAllowedDepartment() const {
    return OPTICS_AND_DESIGN;
}