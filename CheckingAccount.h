#pragma once
#include "Account.h"
#include<string>
#include<iostream>
using namespace std;

class CheckingAccount : public Account{
public:
    CheckingAccount(string accNum, Client* owner)
    : Account(accNum, owner)
{
}

    bool transfer(Account& other,double amount){
        if(withdraw(amount)){
            other.deposit(amount);
            return true;
        }

        return false;
    }

    void printType() override{
        std::cout<<"Checking\n";
    }



};
