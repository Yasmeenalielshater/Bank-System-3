#include "Client.h"
#include "Validation.h"
#include <iostream>
using namespace std;

Client::Client(int i, string n, string p, double b) : Person(i, n, p), balance(b) {}

double Client::getBalance() const { return balance; }
void Client::setBalance(double b) { if (Validation::isValidBalance(b)) balance = b; }

void Client::deposit(double amount) { if (amount > 0) balance += amount; else cout << "Invalid deposit!\n"; }
void Client::withdraw(double amount) { if (amount > 0 && balance - amount >= 1500) balance -= amount; else cout << "Invalid withdraw!\n"; }
void Client::transferTo(double amount, Client& recipient) {
    if (amount > 0 && balance - amount >= 1500) { balance -= amount; recipient.deposit(amount); cout << "Transfer done!\n"; }
    else cout << "Transfer failed!\n";
}
void Client::checkBalance() const { cout << "Balance: " << balance << endl; }
void Client::display() const { cout << "ID: " << id << " Name: " << name << " Balance: " << balance << endl; }
