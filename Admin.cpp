#include "Admin.h"
#include <iostream>
using namespace std;

// Default constructor calls Employee's constructor with default values
Admin::Admin() : Employee(0, "Default", "12345678", 5000.0) {}

// Parameterized constructor
Admin::Admin(int id, const string& name, const string& password, double salary)
    : Employee(id, name, password, salary) {
}

// Add an employee
void Admin::addEmployee(const Employee& e) {
    employees.push_back(e);
}

// Search employee by ID
Employee* Admin::searchEmployee(int id) {
    for (auto& e : employees) {
        if (e.getId() == id) return &e;
    }
    return nullptr;
}

// Edit employee
void Admin::editEmployee(int id, const string& newName, const string& newPass, double newSalary) {
    for (auto& e : employees) {
        if (e.getId() == id) {
            e.setName(newName);
            e.setPassword(newPass);
            e.setSalary(newSalary);
            break;
        }
    }
}

// List all employees
void Admin::listEmployees() const {
    for (const auto& e : employees) {
        cout << "ID: " << e.getId() << ", Name: " << e.getName()
            << ", Salary: " << e.getSalary() << endl;
    }
}
