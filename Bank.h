#pragma once
#include "Client.h"
#include "Account.h"
using namespace std;
class Bank{
public:
    vector<Client> clients;
    vector<Account*> accounts;

    void addClient(Client c){
        clients.push_back(c);
    }

    void addAccount(Account* a){
        accounts.push_back(a);
    }
};
