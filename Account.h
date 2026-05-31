#pragma once

#include <vector>
#include <string>
#include "Transaction.h"

class Client;


class Account{
protected:
    double balance=0;
    vector<Transaction> history;
    string accountNumber;
    Client* owner;
public:

    Account(){
        balance=0;
    }

    Account(double balance){
    this->balance=balance;
    };

    Account(string accNum, Client* owner){
    this->accountNumber = accNum;
    this->owner = owner;
    balance = 0;
    }

    void deposit(double amount){
        balance = balance + amount;
        history.push_back(Transaction(amount,Deposit));
    }



    bool withdraw(double amount){
        if(amount > balance){
            return false;
        }
        balance = balance - amount;
        history.push_back(Transaction(amount,Withdraw));
        return true;
    }

    double get_balance(){
        return balance;
    }

    void printHistory(){
        for(Transaction t:history){
            t.print();
        }
    }

    virtual void printType()=0;
};
