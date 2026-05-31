#pragma once

#include <vector>
#include <string>
using namespace std;
extern int id_counter_c;

class Account;

class Client{
private:
    int id;
    string name;
    string email;
    vector<Account*> accounts;
public:
    Client():id(id_counter_c),name(""),email("")
    {id_counter_c++;}

    Client(string name,string email):id(id_counter_c),name(name),email(email)
    {id_counter_c++;}

    string get_name(){
        return name;
    }

    string get_email(){
        return email;
    }
    
    int get_id(){
        return id;
    }

    void addAccount(Account* acc){
        accounts.push_back(acc);
    }
};
