#include <iostream>
using namespace std;

class Account {
private:
    int accNo;
    string name;
    double balance;

    static int totalAccounts; // static member

public:
    Account(int a, string n, double b) {
        accNo = a;
        name = n;
        balance = b;
        totalAccounts++;
    }

    void transfer(Account &to, double amt) {
        if(amt <= 0) {
            cout << "Invalid amount\n";
        }
        else if(amt > balance) {
            cout << "Insufficient balance\n";
        }
        else {
            balance -= amt;
            to.balance += amt;
            cout << "Transfer successful\n";
        }
    }

    void display() {
        cout << "\nAcc No: " << accNo;
        cout << "\nName: " << name;
        cout << "\nBalance: " << balance << endl;
    }

    static void showTotal() {
        cout << "\nTotal Accounts: " << totalAccounts << endl;
    }
};

int Account::totalAccounts = 0;

int main() {
    int n;
    cout << "Enter number of accounts: ";
    cin >> n;

    Account* acc[10];

    for(int i = 0; i < n; i++) {
        int id;
        string name;
        double bal;

        cout << "Enter id, name, balance: ";
        cin >> id >> name >> bal;

        acc[i] = new Account(id, name, bal);
    }

    acc[0]->transfer(*acc[1], 500); // sample transfer

    for(int i = 0; i < n; i++) {
        acc[i]->display();
    }

    Account::showTotal();

    return 0;
}
