#include<iostream>
using namespace std;

int id_counter=0;
class Account{
protected:
    double balance=0;

public:

    Account(){
        balance=0;
    }

    Account(int balance){
    this->balance=balance;
    };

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

    virtual void printType()=0;
};

class SavingsAccount : public Account{
private:
    double interestRate = 0.05;

public:

    void applyInterest(){
        balance = balance + (balance*interestRate);
    }

    void printType() override{
        cout<<"Savings\n";
    }
};

class CheckingAccount : public Account{
public:
    bool transfer(Account& other,double amount){
        if(withdraw(amount)){
            other.deposit(amount);
            return true;
        }

        return false;
    }

    void printType() override{
        cout<<"Checking\n";
    }



};

class Client{
private:
    int id;
    string name;
    string email;
public:
    Client():id(id_counter),name(""),email("")
    {id_counter++;}

    Client(string name,string email):id(id_counter),name(name),email(email)
    {id_counter++;}

    string get_name(){
        return name;
    }

    string get_email(){
        return email;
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

//test3 savings account
// SavingsAccount s1;
// s1.deposit(1000);
// cout << s1.get_balance() << endl;
// s1.applyInterest();
// cout << s1.get_balance() << endl;

//test4 Checking Account
// SavingsAccount s1;
// CheckingAccount c1;

// c1.deposit(1000);

// c1.transfer(s1, 300);

// cout << c1.get_balance() << endl;
// cout << s1.get_balance() << endl;

Client c1("name","email");
cout<<c1.get_email()<<endl;
cout<<c1.get_name()<<endl;



    return 0;
}