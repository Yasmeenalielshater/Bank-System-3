#pragma once
#include <string>
#include <vector>
#include "Client.h"
#include "Employee.h"
#include "Admin.h"
using namespace std;

class FilesHelper {
public:
    // Last ID handling
    static void saveLast(const string& fileName, int id);
    static int getLast(const string& fileName);

    // Save single record
    static void saveClient(const Client& c);
    static void saveEmployee(const Employee& e);
    static void saveAdmin(const Admin& a);

    // Save all records (overwrite)
    static void saveAllClients(const vector<Client>& clients);
    static void saveAllEmployees(const vector<Employee>& employees);
    static void saveAllAdmins(const vector<Admin>& admins);

    // Get all records
    static vector<Client> getClients();
    static vector<Employee> getEmployees();
    static vector<Admin> getAdmins();

    // Clear file
    static void clearFile(const string& fileName, const string& lastIdFile);

private:
    static void ensureFileExists(const string& fileName);
};
