#pragma once
#include "Employee.h"
#include <string>
using namespace std;

class EmployeeManager {
public:
    // Login by name & password
    static Employee* login(const string& name, const string& password);

    // Show employee info
    static bool employeeOptions(Employee* emp);

    // Search
    static Employee* searchEmployee(int id);            // by ID
    static Employee* searchEmployee(const string& name); // by Name

    // Update employee
    static void updateEmployee(int id, const string& newName, const string& newPass, double newSalary);

    // Clear all employees
    static void clearEmployees();
};
