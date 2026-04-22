#include <iostream>
using namespace std;

class Account {
private:
    string name;
    int accID;
    double balance;

public:
    // Constructor (zero balance)
    Account(string n, int id) {
        name = n;
        accID = id;
        balance = 0;
    }

    // Constructor (custom balance)
    Account(string n, int id, double bal) {
        name = n;
        accID = id;
        if(bal >= 0)
            balance = bal;
        else
            balance = 0;
    }

    void deposit(double amount) {
        if(amount > 0) {
            balance += amount;
            cout << "Deposited successfully\n";
        } else {
            cout << "Invalid amount\n";
        }
    }

    void withdraw(double amount) {
        if(amount <= 0) {
            cout << "Invalid amount\n";
        }
        else if(amount > balance) {
            cout << "Insufficient balance\n";
        }
        else {
            balance -= amount;
            cout << "Withdrawal successful\n";
        }
    }

    void display() {
        cout << "\nName: " << name;
        cout << "\nAccount ID: " << accID;
        cout << "\nBalance: " << balance << endl;
    }
};

int main() {
    // Multiple accounts
    Account a1("Rahul", 101);          // zero balance
    Account a2("Amit", 102, 1000);     // custom balance

    // Transactions
    a1.deposit(500);
    a1.withdraw(200);
    a1.withdraw(1000); // edge case

    a2.deposit(300);
    a2.withdraw(1500); // edge case

    // Display
    cout << "\n--- Account Details ---\n";
    a1.display();
    a2.display();

    return 0;
}
