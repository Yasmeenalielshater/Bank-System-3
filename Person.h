#pragma once
#include <string>
using namespace std;

class Person {
protected:
    int id;
    string name;
    string password;

public:
    Person() {}
    Person(int i, const string& n, const string& p) : id(i), name(n), password(p) {}

    // Getters
    int getId() const { return id; }
    string getName() const { return name; }
    string getPassword() const { return password; }

    // Setters
    void setName(const string& n);
    void setPassword(const string& p);
};
