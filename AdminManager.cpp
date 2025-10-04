#include "AdminManager.h"
#include "FileHelper.h"
#include <iostream>
#include"Paths.h"
using namespace std;

// Login
Admin* AdminManager::login(const string& name, const string& password) {
    vector<Admin> admins = FilesHelper::getAdmins();
    for (Admin& a : admins) {
        if (a.getName() == name && a.getPassword() == password)
            return new Admin(a);
    }
    cout << "Login failed!\n";
    return nullptr;
}

// Display admin info
bool AdminManager::adminOptions(Admin* admin) {
    if (!admin) return false;
    cout << "\n--- Admin Info ---\n";
    cout << "ID: " << admin->getId() << "\n";
    cout << "Name: " << admin->getName() << "\n";
    cout << "Salary: " << admin->getSalary() << "\n";
    return false;
}

// Search by ID
Admin* AdminManager::searchAdmin(int id) {
    vector<Admin> admins = FilesHelper::getAdmins();
    for (Admin& a : admins) {
        if (a.getId() == id) return new Admin(a);
    }
    return nullptr;
}

// Search by Name
Admin* AdminManager::searchAdmin(const string& name) {
    vector<Admin> admins = FilesHelper::getAdmins();
    for (Admin& a : admins) {
        if (a.getName() == name) return new Admin(a);
    }
    return nullptr;
}

// Update admin
void AdminManager::updateAdmin(int id, const string& newName, const string& newPass, double newSalary) {
    vector<Admin> admins = FilesHelper::getAdmins();
    for (Admin& a : admins) {
        if (a.getId() == id) {
            a.setName(newName);
            a.setPassword(newPass);
            a.setSalary(newSalary);
            FilesHelper::saveAllAdmins(admins);
            cout << "Admin updated!\n";
            return;
        }
    }
    cout << "Admin not found!\n";
}

// Clear all admins
void AdminManager::clearAdmins() {
    FilesHelper::clearFile(ADMINS_FILE, ADMINS_LASTID_FILE);
    cout << "All admins cleared!\n";
}
