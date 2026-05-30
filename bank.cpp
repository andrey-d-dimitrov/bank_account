#include<iostream>
using namespace std;

int id_counter_c=0;
int id_counter_t=0;

enum TransactionType{
    Deposit,
    Withdraw,
    Transfer
};

class Account{
protected:
    double balance=0;

public:

    Account(){
        balance=0;
    }

    Account(double balance){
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
};

class Transaction{
private:
    int id;
    TransactionType type;
    double amount;

public:
    Transaction(double amount,TransactionType type):amount(amount),type(type),id(id_counter_t){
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

//test5 Client
// Client c1("name","email");
// cout<<c1.get_email()<<endl;
// cout<<c1.get_name()<<endl;

Transaction t1(100, Deposit);
t1.print();

Transaction t2(50, Withdraw);
t2.print();

    return 0;
}