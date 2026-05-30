#include<iostream>
#include<vector>
#include<string>
using namespace std;
class Client;
class Account;
class Transaction;

int id_counter_c=0;
int id_counter_t=0;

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
        cout<<"Checking\n";
    }



};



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

//test6 Transaction
// Transaction t1(100, Deposit);
// t1.print();

// Transaction t2(50, Withdraw);
// t2.print();

// test7 transaction
// SavingsAccount s;

// s.deposit(100);
// s.withdraw(30);
// s.deposit(50);

// s.printHistory();

    Bank bank;

    Client c1("Ivan", "ivan@mail.com");

    SavingsAccount* s1 = new SavingsAccount("ACC1", &c1);
    CheckingAccount* s2 = new CheckingAccount("ACC2", &c1);

    c1.addAccount(s1);
    c1.addAccount(s2);

    bank.addClient(c1);
    bank.addAccount(s1);
    bank.addAccount(s2);

    s1->deposit(100);
    s1->withdraw(30);

    s1->printHistory();



    return 0;
}