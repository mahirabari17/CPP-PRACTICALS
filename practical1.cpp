#include <iostream>
using namespace std;

class Wallet {
private:
    int walletID;
    string userName;
    double balance;

public:
    // Constructor
    Wallet(int id, string name, double bal) {
        walletID = id;
        userName = name;
        balance = bal;
    }

    // Load money
    void loadMoney(double amount) {
        if (amount > 0) {
            balance += amount;
            cout << "Money loaded successfully.\n";
        } else {
            cout << "Invalid amount.\n";
        }
    }

    // Transfer money
    void transferMoney(Wallet &receiver, double amount) {
        if (amount <= 0) {
            cout << "Invalid amount.\n";
        }
        else if (amount > balance) {
            cout << "Insufficient balance!\n";
        }
        else {
            balance -= amount;
            receiver.balance += amount;
            cout << "Transfer successful.\n";
        }
    }

    // Display details
    void display() {
        cout << "\nWallet ID: " << walletID << endl;
        cout << "User Name: " << userName << endl;
        cout << "Balance: " << balance << endl;
    }
};

int main() {
    Wallet w1(101, "Rahul", 1000);
    Wallet w2(102, "Amit", 500);

    w1.display();
    w2.display();

    cout << "\nLoading money to Rahul...\n";
    w1.loadMoney(500);

    cout << "\nTransferring money from Rahul to Amit...\n";
    w1.transferMoney(w2, 700);

    w1.display();
    w2.display();

    return 0;
}
