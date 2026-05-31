#pragma once
#include "Account.h"
using namespace std;
#include<string>
#include<iostream>
class SavingsAccount : public Account{
private:
    double interestRate = 0.05;

public:

SavingsAccount(string accNum, Client* owner)
    : Account(accNum, owner)
{
}
    void applyInterest(){
        balance = balance + (balance*interestRate);
    }

    void printType() override{
        cout<<"Savings\n";
    }
};
