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

    bool withdraw(double amount){
        if(amount > balance){
            return false;
        }
        balance = balance - amount;
        return true;
    }
};


int main(){
//test deposit
// Account acc1;
// acc1.deposit(500);
// cout << acc1.get_balance();

//test2 withdraw
// Account acc1;
// acc1.deposit(500);
// if(acc1.withdraw(200)){
//     cout << "Success\n";
// }
// else{
//     cout << "Not enough money\n";
// }










    return 0;
}