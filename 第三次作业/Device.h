#pragma once
#include "_Device.h"
#include <vector>
#include <string>

using namespace std;

class BaseLock : public Device {
public:
    bool isUnlocked(const vector<Device*>& accessed) override;
    void execute() override;
    string getName() const override;
    Department getAllowedDepartment() const override;
};

class SecurityPanel : public Device {
public:
    bool isUnlocked(const vector<Device*>& accessed) override;
    void execute() override;
    string getName() const override;
    Department getAllowedDepartment() const override;
};

class DataTerminal : public Device {
private:
    int capacity;
public:
    DataTerminal(int capacity);
    bool isUnlocked(const vector<Device*>& accessed) override;
    void execute() override;
    string getName() const override;
    Department getAllowedDepartment() const override;
};

class OpticalTool : public Device {
public:
    bool isUnlocked(const vector<Device*>& accessed) override;
    void execute() override;
    string getName() const override;
    Department getAllowedDepartment() const override;
};