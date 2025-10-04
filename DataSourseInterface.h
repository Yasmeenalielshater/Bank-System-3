#pragma once
#include "Client.h"
#include "Employee.h"
#include "Admin.h"
#include <vector>

class DataSourceInterface {
public:
    virtual void addClient(const Client& c) = 0;
    virtual void addEmployee(const Employee& e) = 0;
    virtual void addAdmin(const Admin& a) = 0;

    virtual std::vector<Client> getAllClients() = 0;
    virtual std::vector<Employee> getAllEmployees() = 0;
    virtual std::vector<Admin> getAllAdmins() = 0;

    virtual void removeAllClients() = 0;
    virtual void removeAllEmployees() = 0;
    virtual void removeAllAdmins() = 0;

    virtual ~DataSourceInterface() {}
};
