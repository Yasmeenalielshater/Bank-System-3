#include "Parser.h"
#include <sstream>

vector<string> Parser::split(const string& line, char delimiter) {
    vector<string> result;
    stringstream ss(line);
    string item;
    while (getline(ss, item, delimiter)) {
        result.push_back(item);
    }
    return result;
}

Client Parser::parseToClient(const string& line) {
    vector<string> parts = split(line);
    int id = stoi(parts[0]);
    string name = parts[1];
    string password = parts[2];
    double balance = stod(parts[3]);
    return Client(id, name, password, balance);
}

Employee Parser::parseToEmployee(const string& line) {
    vector<string> parts = split(line);
    int id = stoi(parts[0]);
    string name = parts[1];
    string password = parts[2];
    double salary = stod(parts[3]);
    return Employee(id, name, password, salary);
}

Admin Parser::parseToAdmin(const string& line) {
    vector<string> parts = split(line);
    int id = stoi(parts[0]);
    string name = parts[1];
    string password = parts[2];
    double salary = stod(parts[3]);
    return Admin(id, name, password, salary);
}
