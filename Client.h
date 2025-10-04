#pragma once
#include "Person.h"

class Client : public Person {
    double balance;
public:
    Client() {}
    Client(int i, string n, string p, double b);

    double getBalance() const;
    void setBalance(double b);

    void deposit(double amount);
    void withdraw(double amount);
    void transferTo(double amount, Client& recipient);
    void checkBalance() const;
    void display() const;
};
