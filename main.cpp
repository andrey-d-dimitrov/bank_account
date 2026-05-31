#include "BankSystem.h"
#include<iostream>
int id_counter_c = 0;
int id_counter_t = 0;
using namespace std;
int main() {
    Bank bank;

    Client c1("Ivan", "ivan@mail.com");

    // Create accounts
    SavingsAccount* acc1 = new SavingsAccount("SAV-001", &c1);
    CheckingAccount* acc2 = new CheckingAccount("CHK-001", &c1);

    // Link accounts to client + bank
    c1.addAccount(acc1);
    c1.addAccount(acc2);

    bank.addClient(c1);
    bank.addAccount(acc1);
    bank.addAccount(acc2);


    acc1->deposit(200);
    acc1->deposit(150);
    acc1->withdraw(50);

    acc2->deposit(500);
    acc2->withdraw(120);


    acc2->transfer(*acc1, 100);

    // Another round of activity
    acc1->deposit(300);
    acc2->deposit(50);
    acc2->withdraw(30);

    cout << "\n=== ACCOUNT 1 HISTORY (Savings) ===\n";
    acc1->printHistory();
    cout << "Balance: " << acc1->get_balance() << "\n";

    cout << "\n=== ACCOUNT 2 HISTORY (Checking) ===\n";
    acc2->printHistory();
    cout << "Balance: " << acc2->get_balance() << "\n";

    return 0;
}