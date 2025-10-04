#pragma once
#include "Client.h"
#include <string>
using namespace std;

class ClientManager {
public:
    // Login by name & password
    static Client* login(const string& name, const string& password);

    // Show client info & options (can expand later)
    static bool clientOptions(Client* client);

    // Search
    static Client* searchClient(int id);           // search by ID
    static Client* searchClient(const string& name); // search by Name

    // Update client
    static void updateClient(int id, const string& newName, const string& newPass, double newBalance);

    // Clear all clients
    static void clearClients();
};
