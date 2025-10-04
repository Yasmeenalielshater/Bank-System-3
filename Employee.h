#pragma once
#include "Person.h"
#include "Client.h"
#include <vector>
#include <string>
using namespace std;

class Employee : public Person {
private:
    double salary;
    vector<Client> clients;   

public:
    Employee(int i, string n, string p, double s);

    double getSalary() const;
    void setSalary(double s);

     
    void addClient(const Client& c);
    Client* searchClient(int id);
    void listClients() const;
    void editClient(int id, const string& n, const string& p, double b);
};
