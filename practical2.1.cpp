#include <iostream>
using namespace std;

class Student {
private:
    int rollNo;
    string name;
    float m1, m2, m3;

public:
    // Default constructor
    Student() {
        rollNo = 0;
        name = "Test";
        m1 = m2 = m3 = 0;
    }

    // Parameterized constructor
    Student(int r, string n, float a, float b, float c) {
        rollNo = r;
        name = n;

        if(a>=0 && a<=100 && b>=0 && b<=100 && c>=0 && c<=100) {
            m1 = a; m2 = b; m3 = c;
        } else {
            m1 = m2 = m3 = 0;
            cout << "Invalid marks! Set to 0\n";
        }
    }

    float getAverage() {
        return (m1 + m2 + m3) / 3;
    }

    void display() {
        cout << "\nRoll No: " << rollNo;
        cout << "\nName: " << name;
        cout << "\nMarks: " << m1 << " " << m2 << " " << m3;
        cout << "\nAverage: " << getAverage() << endl;
    }
};

int main() {
    // Default object
    Student s1;

    // User input
    int r;
    string n;
    float a, b, c;

    cout << "Enter roll, name, marks: ";
    cin >> r >> n >> a >> b >> c;

    Student s2(r, n, a, b, c);

    s1.display();
    s2.display();

    return 0;
}
