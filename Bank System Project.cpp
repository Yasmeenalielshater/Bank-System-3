#include <iostream>
#include <limits>
#include "paths.h"
#include "Screens.h"
#include "ClientManager.h"
#include "EmployeeManager.h"
#include "AdminManager.h"
#include "FileHelper.h"
#include "Validation.h"

using namespace std;

int main() {
    Screens::welcome();

    cout << "\nSelect type:\n1 = Client\n2 = Employee\n3 = Admin\nChoose: ";
    int type;
    cin >> type;
    cin.ignore(numeric_limits<streamsize>::max(), '\n'); // clear newline

    cout << "\nSelect action:\n1 = Login\n2 = Search by Name\n3 = Add New\nChoose: ";
    int action;
    cin >> action;
    cin.ignore(numeric_limits<streamsize>::max(), '\n'); // clear newline

    string name, password;
    double balanceOrSalary;

    // --- LOGIN ---
    if (action == 1) {
        cout << "Name: "; getline(cin, name);
        cout << "Password: "; getline(cin, password);

        if (type == 1) {
            Client* client = ClientManager::login(name, password);
            if (client) ClientManager::clientOptions(client);
            delete client;
        }
        else if (type == 2) {
            Employee* emp = EmployeeManager::login(name, password);
            if (emp) EmployeeManager::employeeOptions(emp);
            delete emp;
        }
        else if (type == 3) {
            Admin* admin = AdminManager::login(name, password);
            if (admin) AdminManager::adminOptions(admin);
            delete admin;
        }
        else cout << "Invalid type!\n";
    }

    // --- SEARCH ---
    else if (action == 2) {
        cout << "Enter Name to search: ";
        getline(cin, name);

        if (type == 1) {
            Client* client = ClientManager::searchClient(name);
            if (client) ClientManager::clientOptions(client);
            else cout << "Client not found!\n";
            delete client;
        }
        else if (type == 2) {
            Employee* emp = EmployeeManager::searchEmployee(name);
            if (emp) EmployeeManager::employeeOptions(emp);
            else cout << "Employee not found!\n";
            delete emp;
        }
        else if (type == 3) {
            Admin* admin = AdminManager::searchAdmin(name);
            if (admin) AdminManager::adminOptions(admin);
            else cout << "Admin not found!\n";
            delete admin;
        }
        else cout << "Invalid type!\n";
    }

    // --- ADD NEW USER ---
    else if (action == 3) {
        if (type == 1) { // Client
            int id = FilesHelper::getLast(CLIENTS_LASTID_FILE) + 1;
            double balance;
            cout << "Enter Name: "; getline(cin, name);
            cout << "Enter Password: "; getline(cin, password);
            cout << "Enter Balance: "; cin >> balance; cin.ignore();
            Client c(id, name, password, balance);
            FilesHelper::saveClient(c);
            cout << "Client added! ID: " << id << endl;
        }
        else if (type == 2) { // Employee
            int id = FilesHelper::getLast(EMPLOYEES_LASTID_FILE) + 1;
            double salary;
            cout << "Enter Name: "; getline(cin, name);
            cout << "Enter Password: "; getline(cin, password);
            cout << "Enter Salary: "; cin >> salary; cin.ignore();
            Employee e(id, name, password, salary);
            FilesHelper::saveEmployee(e);
            cout << "Employee added! ID: " << id << endl;
        }
        else if (type == 3) { // Admin
            int id = FilesHelper::getLast(ADMINS_LASTID_FILE) + 1;
            double salary;
            cout << "Enter Name: "; getline(cin, name);
            cout << "Enter Password: "; getline(cin, password);
            cout << "Enter Salary: "; cin >> salary; cin.ignore();
            Admin a(id, name, password, salary);
            FilesHelper::saveAdmin(a);
            cout << "Admin added! ID: " << id << endl;
        }
        else cout << "Invalid type!\n";
    }

    else cout << "Invalid action!\n";

    cout << "\nProgram finished. Exiting...\n";
    return 0;
}
