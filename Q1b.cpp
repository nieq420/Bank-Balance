#include <iostream>
using namespace std;

class BankAccount {
private:
    double balance;

public:
    BankAccount() {
        balance = 1000.0;
    }

    void Deposit(double amount) {
        balance += amount;
    }

    void Withdraw(double amount) {
        if (amount <= balance) {
            balance -= amount;
        } else {
            cout << "Baki Kurang" << endl;
        }
    }

    double GetBalance() {
        return balance;
    }
};

int main() {
    BankAccount account;

    cout << "Baki Semasa: RM" << account.GetBalance() << endl;

    account.Withdraw(500);
    cout << "Baki selepas pengeluaran RM500: RM" << account.GetBalance() << endl;

    account.Withdraw(600);
    cout << "Baki selepas pengeluaran RM600: RM" << account.GetBalance() << endl;

    return 0;
}