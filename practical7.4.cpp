#include <iostream>
using namespace std;

class Shape {
public:
    virtual float area() {
        return 0;
    }
};

class Rectangle : public Shape {
    float l, w;

public:
    Rectangle(float a, float b) {
        l = a;
        w = b;
    }

    float area() {
        return l * w;
    }
};

class Circle : public Shape {
    float r;

public:
    Circle(float x) {
        r = x;
    }

    float area() {
        return 3.14 * r * r;
    }
};

int main() {
    int n;
    cout << "Enter number of shapes: ";
    cin >> n;

    // dynamic array of pointers
    Shape** s = new Shape*[n];

    int choice;

    for (int i = 0; i < n; i++) {
        cout << "\n1.Rectangle 2.Circle\nChoose: ";
        cin >> choice;

        if (choice == 1) {
            float l, w;
            cout << "Enter length and width: ";
            cin >> l >> w;
            s[i] = new Rectangle(l, w);
        } else {
            float r;
            cout << "Enter radius: ";
            cin >> r;
            s[i] = new Circle(r);
        }
    }

    cout << "\nAreas:\n";
    for (int i = 0; i < n; i++) {
        cout << "Shape " << i + 1 << " = " << s[i]->area() << endl;
    }

    // free memory
    for (int i = 0; i < n; i++) {
        delete s[i];
    }
    delete[] s;

    return 0;
}
