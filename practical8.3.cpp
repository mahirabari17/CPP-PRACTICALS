#include <iostream>
using namespace std;

class BankAccount {
    float balance;

    string logArr[100];
    int idx;

public:
    BankAccount(float b) {
        balance = b;
        idx = 0;
    }

    void log(string msg) {
        logArr[idx++] = msg;
    }

    void deposit(float amt) {
        log("Enter deposit()");
        if (amt <= 0) {
            throw "Invalid deposit amount";
        }
        balance += amt;
        log("Deposit successful");
        log("Exit deposit()");
    }

    void withdraw(float amt) {
        log("Enter withdraw()");
        if (amt > balance) {
            throw "Insufficient balance";
        }
        balance -= amt;
        log("Withdraw successful");
        log("Exit withdraw()");
    }

    void transaction(float d, float w) {
        log("Enter transaction()");
        deposit(d);
        withdraw(w);
        log("Exit transaction()");
    }

    void showBalance() {
        cout << "Balance: " << balance << endl;
    }

    void showLog() {
        cout << "\n--- Logs ---\n";
        for (int i = 0; i < idx; i++) {
            cout << logArr[i] << endl;
        }
    }
};

int main() {
    BankAccount b(1000);

    try {
        b.transaction(500, 2000); // will throw
    }

    catch (const char* msg) {
        cout << "Exception: " << msg << endl;
    }

    b.showBalance();
    b.showLog();

    return 0;
}
