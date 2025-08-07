#include "Employee.h"
using namespace std;



MDRSecurityProfile::MDRSecurityProfile(int level) {
    this->level = level;
    this->department = MACRODATA_REFINEMENT;
}

bool MDRSecurityProfile::validate(Device* d) {
    if (d->getAllowedDepartment() != MACRODATA_REFINEMENT) {
        return false;
    }
    if (level == 1 && (d->getName() == "DataTerminal")) {
        return false;
    }
    return true;
}

void MDRSecurityProfile::upgradeLevel() {
    level = 2;
}

SecurityProfile* MDRSecurityProfile::clone() {
    MDRSecurityProfile* profile = new MDRSecurityProfile(level);
    profile->accessed = accessed;
    return profile;
}


OnDSecurityProfile::OnDSecurityProfile(int level) {
    this->level = level;
    this->department = OPTICS_AND_DESIGN;
}

bool OnDSecurityProfile::validate(Device* d) {
    if (d->getAllowedDepartment() != OPTICS_AND_DESIGN) {
        return false;
    }
    return true;
}

void OnDSecurityProfile::upgradeLevel() {
    level = 2;
}

SecurityProfile* OnDSecurityProfile::clone() {
    OnDSecurityProfile* profile = new OnDSecurityProfile(level);
    profile->accessed = accessed;
    return profile;
}


Employee::Employee(int id) : id(id) {}

Employee::~Employee() {
    delete profile;
}


MDRJunior::MDRJunior(int id) : Employee(id) {
    profile = new MDRSecurityProfile(1);
}

Employee* MDRJunior::promote() {
    MDRSenior* senior = new MDRSenior(id);
    delete senior->profile;
    senior->profile = profile->clone(); 
    senior->profile->upgradeLevel(); 
    return senior;
}

bool MDRJunior::accessDevice(Device* d) {
    if (!profile->validate(d)) {
        cout << "No permission. ACCESS DENIED." << endl;
        return false;
    }
    if (!d->isUnlocked(profile->accessed)) {
        cout << "Dependency not met. ACCESS DENIED." << endl;
        return false;
    }
    d->execute();
    profile->accessed.push_back(d);
    return true;
}

string MDRJunior::getType() const {
    return "MDR-Junior";
}

Department MDRJunior::getDepartment() const {
    return MACRODATA_REFINEMENT;
}

Employee* MDRJunior::clone() {
    return new MDRJunior(id);
}


MDRSenior::MDRSenior(int id) : Employee(id) {
    profile = new MDRSecurityProfile(2);
}

Employee* MDRSenior::promote() {
    return this;
}

bool MDRSenior::accessDevice(Device* d) {
    if (!profile->validate(d)) {
        cout << "No permission. ACCESS DENIED." << endl;
        return false;
    }
    if (!d->isUnlocked(profile->accessed)) {
        cout << "Dependency not met. ACCESS DENIED." << endl;
        return false;
    }
    d->execute();
    profile->accessed.push_back(d);
    return true;
}

string MDRSenior::getType() const {
    return "MDR-Senior";
}

Department MDRSenior::getDepartment() const {
    return MACRODATA_REFINEMENT;
}

Employee* MDRSenior::clone() {
    return new MDRSenior(id);
}


OnDJunior::OnDJunior(int id) : Employee(id) {
    profile = new OnDSecurityProfile(1);
}

Employee* OnDJunior::promote() {
    OnDSenior* senior = new OnDSenior(id);
    delete senior->profile;
    senior->profile = profile->clone();
    senior->profile->upgradeLevel();
    return senior;
}

bool OnDJunior::accessDevice(Device* d) {
    cout<<"No permission. ACCESS DENIED."<<endl;
    return false;
}

string OnDJunior::getType() const {
    return "O&D-Junior";
}

Department OnDJunior::getDepartment() const {
    return OPTICS_AND_DESIGN;
}

Employee* OnDJunior::clone() {
    return new OnDJunior(id);
}

OnDSenior::OnDSenior(int id) : Employee(id) {
    profile = new OnDSecurityProfile(2);
}

Employee* OnDSenior::promote() {
    return this;
}

bool OnDSenior::accessDevice(Device* d) {
    if (!profile->validate(d)) {
        cout << "No permission. ACCESS DENIED." << endl;
        return false;
    }
    if (!d->isUnlocked(profile->accessed)) {
        cout << "Dependency not met. ACCESS DENIED." << endl;
        return false;
    }
    d->execute();
    profile->accessed.push_back(d);
    return true;
}

string OnDSenior::getType() const {
    return "O&D-Senior";
}

Department OnDSenior::getDepartment() const {
    return OPTICS_AND_DESIGN;
}

Employee* OnDSenior::clone() {
    return new OnDSenior(id);
}