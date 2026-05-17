#include<iostream>
using namespace std;
class Account{
private:
    double balance=0;

public:
    void deposit(double amount){
        balance = balance + amount;
    }

    double get_balance(){
        return balance;
    }
};


int main(){
//test
// Account acc1;
// acc1.deposit(500);
// cout << acc1.get_balance();












    return 0;
}