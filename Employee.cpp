#include "Employee.h"
#include "Validation.h"
#include <iostream>
using namespace std;

Employee::Employee(int i, string n, string p, double s)
    : Person(i, n, p), salary(s) {
}

// Salary
double Employee::getSalary() const { return salary; }

void Employee::setSalary(double s) {
    if (Validation::isValidSalary(s)) salary = s;
    else cout << "Invalid salary!\n";
}

// Add client
void Employee::addClient(const Client& c) {
    clients.push_back(c);
}

// Search client by ID
Client* Employee::searchClient(int id) {
    for (auto& c : clients)
        if (c.getId() == id)
            return &c;
    return nullptr;
}

// List all clients
void Employee::listClients() const {
    if (clients.empty()) {
        cout << "No clients assigned.\n";
        return;
    }
    for (const auto& c : clients)
        c.display();  
}

// Edit client details
void Employee::editClient(int id, const string& n, const string& p, double b) {
    for (auto& c : clients) {
        if (c.getId() == id) {
            c.setName(n);
            c.setPassword(p);
            c.setBalance(b);
            cout << "Client updated successfully!\n";
            return;
        }
    }
    cout << "Client not found!\n";
}
