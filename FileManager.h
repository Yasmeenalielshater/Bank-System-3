#pragma once
#include "DataSourseInterface.h"
#include <fstream>
#include <sstream>
#include <iostream>

class FileManager : public DataSourceInterface {
public:
    void addClient(const Client& client) override;
    void addEmployee(const Employee& employee) override;
    void addAdmin(const Admin& admin) override;

    vector<Client> getAllClients() override;
    vector<Employee> getAllEmployees() override;
    vector<Admin> getAllAdmins() override;

    void removeAllClients() override;
    void removeAllEmployees() override;
    void removeAllAdmins() override;
};
