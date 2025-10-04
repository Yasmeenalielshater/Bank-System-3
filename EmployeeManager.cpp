#include "EmployeeManager.h"
#include "FileHelper.h"
#include <iostream>
#include"Paths.h"
using namespace std;

// Login
Employee* EmployeeManager::login(const string& name, const string& password) {
    vector<Employee> employees = FilesHelper::getEmployees();
    for (Employee& e : employees) {
        if (e.getName() == name && e.getPassword() == password)
            return new Employee(e);
    }
    cout << "Login failed!\n";
    return nullptr;
}

// Display employee info
bool EmployeeManager::employeeOptions(Employee* emp) {
    if (!emp) return false;
    cout << "\n--- Employee Info ---\n";
    cout << "ID: " << emp->getId() << "\n";
    cout << "Name: " << emp->getName() << "\n";
    cout << "Salary: " << emp->getSalary() << "\n";
    return false; // can expand with more options later
}

// Search by ID
Employee* EmployeeManager::searchEmployee(int id) {
    vector<Employee> employees = FilesHelper::getEmployees();
    for (Employee& e : employees) {
        if (e.getId() == id) return new Employee(e);
    }
    return nullptr;
}

// Search by Name
Employee* EmployeeManager::searchEmployee(const string& name) {
    vector<Employee> employees = FilesHelper::getEmployees();
    for (Employee& e : employees) {
        if (e.getName() == name) return new Employee(e);
    }
    return nullptr;
}

// Update employee
void EmployeeManager::updateEmployee(int id, const string& newName, const string& newPass, double newSalary) {
    vector<Employee> employees = FilesHelper::getEmployees();
    for (Employee& e : employees) {
        if (e.getId() == id) {
            e.setName(newName);
            e.setPassword(newPass);
            e.setSalary(newSalary);
            FilesHelper::saveAllEmployees(employees);
            cout << "Employee updated!\n";
            return;
        }
    }
    cout << "Employee not found!\n";
}

// Clear all employees
void EmployeeManager::clearEmployees() {
    FilesHelper::clearFile(EMPLOYEES_FILE, EMPLOYEES_LASTID_FILE);
    cout << "All employees cleared!\n";
}
