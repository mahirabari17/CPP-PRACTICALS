#include <iostream>
#include <cmath>
using namespace std;

class Loan {
private:
    int loanID;
    string name;
    double amount;
    double rate;
    int tenure;

public:
    // Constructor
    Loan(int id, string n, double amt, double r, int t) {
        loanID = id;
        name = n;
        amount = amt;
        rate = r;
        tenure = t;
    }

    double calculateEMI() {
        double R = rate / (12 * 100); // monthly rate
        double emi = (amount * R * pow(1 + R, tenure)) / (pow(1 + R, tenure) - 1);
        return emi;
    }

    void display() {
        cout << "\nLoan ID: " << loanID;
        cout << "\nName: " << name;
        cout << "\nLoan Amount: " << amount;
        cout << "\nInterest Rate: " << rate;
        cout << "\nTenure: " << tenure;
        cout << "\nMonthly EMI: " << calculateEMI() << endl;
    }
};

int main() {
    Loan l1(101, "Rahul", 100000, 10, 12);
    Loan l2(102, "Amit", 50000, 8, 24);

    cout << "\n--- Loan Details ---\n";
    l1.display();
    l2.display();

    return 0;
}
