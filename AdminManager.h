#pragma once
#include "Admin.h"
#include <string>
using namespace std;

class AdminManager {
public:
    // Login by name & password
    static Admin* login(const string& name, const string& password);

    // Show admin info
    static bool adminOptions(Admin* admin);

    // Search
    static Admin* searchAdmin(int id);             // by ID
    static Admin* searchAdmin(const string& name); // by Name

    // Update admin
    static void updateAdmin(int id, const string& newName, const string& newPass, double newSalary);

    // Clear all admins
    static void clearAdmins();
};
