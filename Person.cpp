#include "Person.h"
#include "Validation.h"
#include <iostream>
using namespace std;

void Person::setName(const string& n) {
    if (Validation::isValidName(n)) name = n;
    else cout << "Invalid name!\n";
}

void Person::setPassword(const string& p) {
    if (Validation::isValidPassword(p)) password = p;
    else cout << "Invalid password!\n";
}
