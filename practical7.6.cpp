#include <iostream>
using namespace std;

class Student {
protected:
    float marks;

public:
    Student(float m) {
        marks = m;
    }

    // pure virtual function
    virtual char grade() = 0;

    void showMarks() {
        cout << "Marks: " << marks << endl;
    }
};

class Undergraduate : public Student {
public:
    Undergraduate(float m) : Student(m) {}

    char grade() {
        if (marks >= 80) return 'A';
        else if (marks >= 60) return 'B';
        else if (marks >= 40) return 'C';
        else return 'F';
    }
};

class Postgraduate : public Student {
public:
    Postgraduate(float m) : Student(m) {}

    char grade() {
        if (marks >= 85) return 'A';
        else if (marks >= 70) return 'B';
        else if (marks >= 50) return 'C';
        else return 'F';
    }
};

int main() {
    int n;
    cout << "Enter number of students: ";
    cin >> n;

    // dynamic array of pointers
    Student** s = new Student*[n];

    int type;
    float marks;

    for (int i = 0; i < n; i++) {
        cout << "\n1.Undergraduate 2.Postgraduate\nChoose: ";
        cin >> type;

        cout << "Enter marks: ";
        cin >> marks;

        if (type == 1)
            s[i] = new Undergraduate(marks);
        else
            s[i] = new Postgraduate(marks);
    }

    cout << "\nResults:\n";
    for (int i = 0; i < n; i++) {
        s[i]->showMarks();
        cout << "Grade: " << s[i]->grade() << endl;
        cout << "------\n";
    }

    // free memory
    for (int i = 0; i < n; i++) {
        delete s[i];
    }
    delete[] s;

    return 0;
}
