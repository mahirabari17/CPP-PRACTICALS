#include <iostream>
using namespace std;

class Rectangle {
private:
    float length;
    float width;

public:
    // Set dimensions with validation
    void setDimensions(float l, float w) {
        if(l > 0 && w > 0) {
            length = l;
            width = w;
        } else {
            cout << "Invalid dimensions!\n";
        }
    }

    float getArea() {
        return length * width;
    }

    float getPerimeter() {
        return 2 * (length + width);
    }

    void display() {
        cout << "\nLength: " << length;
        cout << "\nWidth: " << width;
        cout << "\nArea: " << getArea();
        cout << "\nPerimeter: " << getPerimeter() << endl;
    }
};

int main() {
    int n;
    cout << "Enter number of rectangles: ";
    cin >> n;

    Rectangle r[10];

    for(int i = 0; i < n; i++) {
        float l, w;
        cout << "\nEnter length and width: ";
        cin >> l >> w;
        r[i].setDimensions(l, w);
    }

    cout << "\n--- Rectangle Details ---\n";
    for(int i = 0; i < n; i++) {
        r[i].display();
    }

    return 0;
}
