#pragma once
#include <string>
#include <stdexcept>
using namespace std;

class Validation {
public:
    static bool isValidName(const string& name);
    static bool isValidPassword(const string& password);
    static bool isValidBalance(double balance);
    static bool isValidSalary(double salary);
};
