#include <iostream>
using namespace std;

class Shape {
protected:
    float radius;

public:
    void setRadius(float r) {
        radius = r;
    }
};

class Circle : public Shape {
public:
    float area() {
        return 3.14 * radius * radius;
    }
};

int main() {
    int n;
    cout << "Enter number of circles: ";
    cin >> n;

    // dynamic array only
    Circle* c = new Circle[n];

    for (int i = 0; i < n; i++) {
        float r;
        cout << "Enter radius " << i + 1 << ": ";
        cin >> r;
        c[i].setRadius(r);
    }

    cout << "\nAreas:\n";
    for (int i = 0; i < n; i++) {
        cout << "Circle " << i + 1 << " = " << c[i].area() << endl;
    }

    delete[] c;

    return 0;
}
