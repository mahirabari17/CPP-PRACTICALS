#include <iostream>
using namespace std;

class Point {
private:
    int x, y;

public:
    Point(int a = 0, int b = 0) {
        x = a;
        y = b;
    }

    // Chainable move function
    Point& move(int dx, int dy) {
        x += dx;
        y += dy;
        return *this; // current object return
    }

    void display() {
        cout << "(" << x << ", " << y << ")\n";
    }
};

// Pass-by-pointer function
void shiftPoint(Point *p, int dx, int dy) {
    p->move(dx, dy); // directly modifies object
}

int main() {
    Point p(2, 3);

    cout << "Original: ";
    p.display();

    // Chaining
    p.move(2, 3).move(-1, 4);

    cout << "After chaining: ";
    p.display();

    // Pass by pointer
    shiftPoint(&p, 5, -2);

    cout << "After pointer function: ";
    p.display();

    return 0;
}
