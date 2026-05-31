#pragma once
#include<iostream>
extern int id_counter_t;

class Account;
using namespace std;
enum TransactionType{
    Deposit,
    Withdraw,
    Transfer
};

class Transaction{
private:
    int id;
    TransactionType type;
    double amount;
    Account* source;
    Account* destination;

public:
    Transaction(double amount, TransactionType type,
           Account* source = nullptr,
           Account* destination = nullptr)
: amount(amount), type(type), id(id_counter_t),
  source(source), destination(destination)
{
    id_counter_t++;
}

    void print(){
        cout<<"ID:"<<id<<endl;
        cout<<"Type:";
        switch(type){
            case Deposit:
                cout<<"Deposit";
                break;
            case Withdraw:
                cout<<"Withdraw";
                break;
            case Transfer:
                cout<<"Transfer";
                break;
        }
        cout<<endl;
        cout<<"Amount:"<<amount<<endl;
    }
};
