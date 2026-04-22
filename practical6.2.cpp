#include <iostream>
using namespace std;

class Person {
protected:
    string name;
    int age;

public:
    Person(string n, int a) {
        name = n;
        age = a;
    }

    void showPerson() {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
    }
};

class Employee : public Person {
protected:
    int empId;

public:
    Employee(string n, int a, int id) : Person(n, a) {
        empId = id;
    }

    void showEmployee() {
        cout << "Employee ID: " << empId << endl;
    }
};

class Manager : public Employee {
    string dept;

public:
    Manager(string n, int a, int id, string d)
        : Employee(n, a, id) {
        dept = d;
    }

    void display() {
        showPerson();
        showEmployee();
        cout << "Department: " << dept << endl;
    }

    int getId() {
        return empId;
    }
};

int main() {
    int n;
    cout << "Enter number of managers: ";
    cin >> n;

    // dynamic array
    Manager* m = new Manager[n]{ Manager("",0,0,"") };

    string name, dept;
    int age, id;

    for (int i = 0; i < n; i++) {
        cout << "\nEnter details of Manager " << i + 1 << endl;
        cout << "Name: ";
        cin >> name;
        cout << "Age: ";
        cin >> age;
        cout << "ID: ";
        cin >> id;
        cout << "Department: ";
        cin >> dept;

        m[i] = Manager(name, age, id, dept);
    }

    cout << "\n--- All Managers ---\n";
    for (int i = 0; i < n; i++) {
        m[i].display();
        cout << "------------------\n";
    }

    // search by ID
    int searchId;
    cout << "\nEnter ID to search: ";
    cin >> searchId;

    bool found = false;
    for (int i = 0; i < n; i++) {
        if (m[i].getId() == searchId) {
            cout << "\nManager Found:\n";
            m[i].display();
            found = true;
        }
    }

    if (!found) {
        cout << "Manager not found\n";
    }

    delete[] m;

    return 0;
}
