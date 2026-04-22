#include <iostream>
using namespace std;

class Fahrenheit; // forward

class Celsius {
    float temp;

public:
    Celsius(float t = 0) {
        temp = t;
    }

    // Celsius → Fahrenheit
    operator Fahrenheit();

    float getTemp() {
        return temp;
    }

    // ==
    bool operator == (Celsius c) {
        return temp == c.temp;
    }

    void display() {
        cout << temp << " C" << endl;
    }
};

class Fahrenheit {
    float temp;

public:
    Fahrenheit(float t = 0) {
        temp = t;
    }

    // Fahrenheit → Celsius
    operator Celsius() {
        return Celsius((temp - 32) * 5 / 9);
    }

    float getTemp() {
        return temp;
    }

    // ==
    bool operator == (Fahrenheit f) {
        return temp == f.temp;
    }

    void display() {
        cout << temp << " F" << endl;
    }
};

// define after both classes
Celsius::operator Fahrenheit() {
    return Fahrenheit((temp * 9 / 5) + 32);
}

int main() {
    int n;
    cout << "Enter number of temps: ";
    cin >> n;

    // dynamic queue
    Celsius* q = new Celsius[n];
    int front = 0, rear = 0;

    // enqueue Celsius values
    for (int i = 0; i < n; i++) {
        float t;
        cout << "Enter Celsius: ";
        cin >> t;
        q[rear++] = Celsius(t);
    }

    cout << "\nConversions (FIFO):\n";

    while (front < rear) {
        Celsius c = q[front++];
        Fahrenheit f = c; // auto convert

        c.display();
        f.display();

        // comparison example
        Celsius c2 = f; // back conversion
        if (c == c2)
            cout << "Equal after conversion\n";
        else
            cout << "Not exactly equal\n";

        cout << "------\n";
    }

    delete[] q;

    return 0;
}
