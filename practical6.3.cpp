#include <iostream>
using namespace std;

class Fuel {
protected:
    string fuelType;

public:
    Fuel(string f) {
        fuelType = f;
    }

    void showFuel() {
        cout << "Fuel: " << fuelType << endl;
    }
};

class Brand {
protected:
    string brandName;

public:
    Brand(string b) {
        brandName = b;
    }

    void showBrand() {
        cout << "Brand: " << brandName << endl;
    }
};

class Car : public Fuel, public Brand {
public:
    Car(string f, string b) : Fuel(f), Brand(b) {}

    void display() {
        showBrand();
        showFuel();
    }
};

int main() {
    int n;
    cout << "Enter number of cars: ";
    cin >> n;

    // dynamic array (queue style)
    Car* q = new Car[n]{ Car("","") };

    int front = 0, rear = 0;
    string fuel, brand;

    // enqueue
    for (int i = 0; i < n; i++) {
        cout << "\nEnter brand: ";
        cin >> brand;
        cout << "Enter fuel: ";
        cin >> fuel;

        q[rear++] = Car(fuel, brand);
    }

    // dequeue (FIFO)
    cout << "\nProcessing Cars:\n";
    while (front < rear) {
        q[front].display();
        cout << "------\n";
        front++;
    }

    delete[] q;

    return 0;
}
