#include <iostream>
using namespace std;

class Account {
protected:
    int accNo;
    float balance;

    float history[100]; // transaction history
    int top;

public:
    Account(int a, float b) {
        accNo = a;
        balance = b;
        top = -1;
    }

    void deposit(float amt) {
        balance += amt;
        history[++top] = amt; // store +ve
    }

    void withdraw(float amt) {
        if (amt <= balance) {
            balance -= amt;
            history[++top] = -amt; // store -ve
        } else {
            cout << "Insufficient balance\n";
        }
    }

    void undo() {
        if (top >= 0) {
            balance -= history[top]; // reverse
            top--;
            cout << "Last transaction undone\n";
        } else {
            cout << "No history\n";
        }
    }

    void show() {
        cout << "Account No: " << accNo << endl;
        cout << "Balance: " << balance << endl;
    }
};

class Savings : public Account {
    float rate;

public:
    Savings(int a, float b, float r) : Account(a, b) {
        rate = r;
    }

    void display() {
        show();
        cout << "Interest Rate: " << rate << endl;
    }
};

class Current : public Account {
    float limit;

public:
    Current(int a, float b, float l) : Account(a, b) {
        limit = l;
    }

    void withdraw(float amt) {
        if (amt <= balance + limit) {
            balance -= amt;
            history[++top] = -amt;
        } else {
            cout << "Overdraft limit exceeded\n";
        }
    }

    void display() {
        show();
        cout << "Overdraft Limit: " << limit << endl;
    }
};

int main() {
    int choice;

    cout << "1. Savings\n2. Current\nEnter type: ";
    cin >> choice;

    int acc;
    float bal;

    cout << "Enter acc no and balance: ";
    cin >> acc >> bal;

    if (choice == 1) {
        float rate;
        cout << "Enter interest rate: ";
        cin >> rate;

        Savings s(acc, bal, rate);

        int op;
        do {
            cout << "\n1.Deposit 2.Withdraw 3.Undo 4.Display 5.Exit\n";
            cin >> op;

            float amt;
            if (op == 1) {
                cout << "Amount: ";
                cin >> amt;
                s.deposit(amt);
            } else if (op == 2) {
                cout << "Amount: ";
                cin >> amt;
                s.withdraw(amt);
            } else if (op == 3) {
                s.undo();
            } else if (op == 4) {
                s.display();
            }

        } while (op != 5);
    }

    else if (choice == 2) {
        float limit;
        cout << "Enter overdraft limit: ";
        cin >> limit;

        Current c(acc, bal, limit);

        int op;
        do {
            cout << "\n1.Deposit 2.Withdraw 3.Undo 4.Display 5.Exit\n";
            cin >> op;

            float amt;
            if (op == 1) {
                cout << "Amount: ";
                cin >> amt;
                c.deposit(amt);
            } else if (op == 2) {
                cout << "Amount: ";
                cin >> amt;
                c.withdraw(amt);
            } else if (op == 3) {
                c.undo();
            } else if (op == 4) {
                c.display();
            }

        } while (op != 5);
    }

    return 0;
}
