#pragma once
#include "Employee.h"
#include <vector>
#include <string>
using namespace std;

class Admin : public Employee {
private:
    vector<Employee> employees;

public:
    // Constructors
    Admin(); // Default constructor
    Admin(int id, const string& name, const string& password, double salary);

    // Employee management
    void addEmployee(const Employee& e);
    Employee* searchEmployee(int id);
    void editEmployee(int id, const string& newName, const string& newPass, double newSalary);
    void listEmployees() const;
};
