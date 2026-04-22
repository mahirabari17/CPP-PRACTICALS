#include <iostream>
#include <iomanip>
using namespace std;

// user-defined manipulator (currency)
ostream& currency(ostream& out) {
    out << "";
    return out;
}

class Student {
    int roll;
    string name;
    float marks;
    float fees;

public:
    void input() {
        cout << "Enter roll: ";
        cin >> roll;
        cout << "Enter name: ";
        cin >> name;
        cout << "Enter marks: ";
        cin >> marks;
        cout << "Enter fees: ";
        cin >> fees;
    }

    void display() {
        cout << setw(10) << roll
             << setw(15) << name
             << setw(10) << fixed << setprecision(2) << marks
             << setw(10) << currency << fees
             << endl;
    }
};

int main() {
    int n;
    cout << "Enter number of students: ";
    cin >> n;

    Student s[50];

    for (int i = 0; i < n; i++) {
        cout << "\nStudent " << i + 1 << endl;
        s[i].input();
    }

    // table header
    cout << "\n";
    cout << setfill('-') << setw(50) << "-" << endl;
    cout << setfill(' ');

    cout << setw(10) << "Roll"
         << setw(15) << "Name"
         << setw(10) << "Marks"
         << setw(10) << "Fees"
         << endl;

    cout << setfill('-') << setw(50) << "-" << endl;
    cout << setfill(' ');

    // display data
    for (int i = 0; i < n; i++) {
        s[i].display();
    }

    cout << setfill('-') << setw(50) << "-" << endl;

    return 0;
}
