#include <iostream>
using namespace std;

class Employee {
private:
    string name;
    double basic;
    double bonus;

public:
    // Constructor (default bonus)
    Employee(string n, double b) {
        name = n;
        basic = b;
        bonus = 1000; // default bonus
    }

    // Constructor (custom bonus)
    Employee(string n, double b, double bo) {
        name = n;
        basic = b;
        bonus = bo;
    }

    // Inline function
    inline double totalSalary() {
        return basic + bonus;
    }

    void display() {
        cout << "\nName: " << name;
        cout << "\nBasic Salary: " << basic;
        cout << "\nBonus: " << bonus;
        cout << "\nTotal Salary: " << totalSalary() << endl;
    }
};

int main() {
    int n;
    cout << "Enter number of employees: ";
    cin >> n;

    Employee* emp[n]; // dynamic array of pointers

    for(int i = 0; i < n; i++) {
        string name;
        double basic, bonus;
        int choice;

        cout << "\nEnter name and basic salary: ";
        cin >> name >> basic;

        cout << "1. Default Bonus  2. Custom Bonus: ";
        cin >> choice;

        if(choice == 1) {
            emp[i] = new Employee(name, basic);
        } else {
            cout << "Enter bonus: ";
            cin >> bonus;
            emp[i] = new Employee(name, basic, bonus);
        }
    }

    cout << "\n--- Employee Details ---\n";
    for(int i = 0; i < n; i++) {
        emp[i]->display();
    }

    return 0;
}
