#include "ClientManager.h"
#include "FileHelper.h"
#include <iostream>
#include"Paths.h"
using namespace std;

// Login
Client* ClientManager::login(const string& name, const string& password) {
    vector<Client> clients = FilesHelper::getClients();
    for (Client& c : clients) {
        if (c.getName() == name && c.getPassword() == password)
            return new Client(c);
    }
    cout << "Login failed!\n";
    return nullptr;
}

// Display client info
bool ClientManager::clientOptions(Client* client) {
    if (!client) return false;
    cout << "\n--- Client Info ---\n";
    cout << "ID: " << client->getId() << "\n";
    cout << "Name: " << client->getName() << "\n";
    cout << "Balance: " << client->getBalance() << "\n";
    return false; // expand with deposit/withdraw later
}

// Search by ID
Client* ClientManager::searchClient(int id) {
    vector<Client> clients = FilesHelper::getClients();
    for (Client& c : clients) {
        if (c.getId() == id) return new Client(c);
    }
    return nullptr;
}

// Search by Name
Client* ClientManager::searchClient(const string& name) {
    vector<Client> clients = FilesHelper::getClients();
    for (Client& c : clients) {
        if (c.getName() == name) return new Client(c);
    }
    return nullptr;
}

// Update client
void ClientManager::updateClient(int id, const string& newName, const string& newPass, double newBalance) {
    vector<Client> clients = FilesHelper::getClients();
    for (Client& c : clients) {
        if (c.getId() == id) {
            c.setName(newName);
            c.setPassword(newPass);
            c.setBalance(newBalance);
            FilesHelper::saveAllClients(clients);
            cout << "Client updated!\n";
            return;
        }
    }
    cout << "Client not found!\n";
}

// Clear all clients
void ClientManager::clearClients() {
    FilesHelper::clearFile(CLIENTS_FILE, CLIENTS_LASTID_FILE);
    cout << "All clients cleared!\n";
}
