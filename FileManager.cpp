#include "FileManager.h"
#include "FileHelper.h"
#include "Client.h"
#include "Employee.h"
#include "Admin.h"
#include"Paths.h"
void FileManager::addClient(const Client& client) { FilesHelper::saveClient(client); }
void FileManager::addEmployee(const Employee& employee) { FilesHelper::saveEmployee(employee); }
void FileManager::addAdmin(const Admin& admin) { FilesHelper::saveAdmin(admin); }

vector<Client> FileManager::getAllClients() {
    vector<Client> clients;
    ifstream file("Clients.txt");
    int id; string name, password; double balance;
    while (file >> id >> name >> password >> balance) clients.push_back(Client(id, name, password, balance));
    return clients;
}

vector<Employee> FileManager::getAllEmployees() {
    vector<Employee> employees;
    ifstream file("Employees.txt");
    int id; string name, password; double salary;
    while (file >> id >> name >> password >> salary) employees.push_back(Employee(id, name, password, salary));
    return employees;
}

vector<Admin> FileManager::getAllAdmins() {
    vector<Admin> admins;
    ifstream file("Admins.txt");
    int id; string name, password; double salary;
    while (file >> id >> name >> password >> salary) admins.push_back(Admin(id, name, password, salary));
    return admins;
}

void FileManager::removeAllClients() { ofstream("Clients.txt").close(); ofstream("ClientsLastId.txt").close(); }
void FileManager::removeAllEmployees() { ofstream("Employees.txt").close(); ofstream("EmployeesLastId.txt").close(); }
void FileManager::removeAllAdmins() { ofstream("Admins.txt").close(); ofstream("AdminsLastId.txt").close(); }
