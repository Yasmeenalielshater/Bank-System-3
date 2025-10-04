#include "FileHelper.h"
#include <fstream>
#include <iostream>
#include "paths.h"

void FilesHelper::ensureFileExists(const string& fileName) {
    ofstream f(fileName, ios::app);
    f.close();
}

// Last ID
void FilesHelper::saveLast(const string& fileName, int id) {
    ofstream f(fileName);
    if (f) f << id;
}

int FilesHelper::getLast(const string& fileName) {
    ensureFileExists(fileName);
    ifstream f(fileName);
    int id = 0;
    if (f) f >> id;
    return id;
}

// Save single
void FilesHelper::saveClient(const Client& c) {
    ofstream f(CLIENTS_FILE, ios::app);
    if (f) f << c.getId() << " " << c.getName() << " " << c.getPassword() << " " << c.getBalance() << "\n";
    saveLast(CLIENTS_LASTID_FILE, c.getId());
}

void FilesHelper::saveEmployee(const Employee& e) {
    ofstream f(EMPLOYEES_FILE, ios::app);
    if (f) f << e.getId() << " " << e.getName() << " " << e.getPassword() << " " << e.getSalary() << "\n";
    saveLast(EMPLOYEES_LASTID_FILE, e.getId());
}

void FilesHelper::saveAdmin(const Admin& a) {
    ofstream f(ADMINS_FILE, ios::app);
    if (f) f << a.getId() << " " << a.getName() << " " << a.getPassword() << " " << a.getSalary() << "\n";
    saveLast(ADMINS_LASTID_FILE, a.getId());
}

// Save all (overwrite)
void FilesHelper::saveAllClients(const vector<Client>& clients) {
    ofstream f(CLIENTS_FILE);
    for (const Client& c : clients)
        f << c.getId() << " " << c.getName() << " " << c.getPassword() << " " << c.getBalance() << "\n";
}

void FilesHelper::saveAllEmployees(const vector<Employee>& employees) {
    ofstream f(EMPLOYEES_FILE);
    for (const Employee& e : employees)
        f << e.getId() << " " << e.getName() << " " << e.getPassword() << " " << e.getSalary() << "\n";
}

void FilesHelper::saveAllAdmins(const vector<Admin>& admins) {
    ofstream f(ADMINS_FILE);
    for (const Admin& a : admins)
        f << a.getId() << " " << a.getName() << " " << a.getPassword() << " " << a.getSalary() << "\n";
}

// Get all
vector<Client> FilesHelper::getClients() {
    vector<Client> list;
    ifstream f(CLIENTS_FILE);
    int id; string name, password; double balance;
    while (f >> id >> name >> password >> balance)
        list.push_back(Client(id, name, password, balance));
    return list;
}

vector<Employee> FilesHelper::getEmployees() {
    vector<Employee> list;
    ifstream f(EMPLOYEES_FILE);
    int id; string name, password; double salary;
    while (f >> id >> name >> password >> salary)
        list.push_back(Employee(id, name, password, salary));
    return list;
}

vector<Admin> FilesHelper::getAdmins() {
    vector<Admin> list;
    ifstream f(ADMINS_FILE);
    int id; string name, password; double salary;
    while (f >> id >> name >> password >> salary)
        list.push_back(Admin(id, name, password, salary));
    return list;
}

// Clear
void FilesHelper::clearFile(const string& fileName, const string& lastIdFile) {
    ofstream f(fileName, ios::trunc);
    ofstream f2(lastIdFile, ios::trunc);
    cout << "Cleared file: " << fileName << endl;
}
