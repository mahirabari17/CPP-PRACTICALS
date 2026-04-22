#include <iostream>
using namespace std;

class Item {
private:
    int id;
    string name;
    float price;
    int quantity;

public:
    // Default constructor
    Item() {
        id = 0;
        name = "Default";
        price = 0;
        quantity = 0;
    }

    // Parameterized constructor
    Item(int i, string n, float p, int q) {
        id = i;
        name = n;
        if(p > 0 && q >= 0) {
            price = p;
            quantity = q;
        } else {
            price = 0;
            quantity = 0;
        }
    }

    void addStock(int q) {
        if(q > 0) {
            quantity += q;
            cout << "Stock added\n";
        } else {
            cout << "Invalid quantity\n";
        }
    }

    void sellItem(int q) {
        if(q <= 0) {
            cout << "Invalid quantity\n";
        }
        else if(q > quantity) {
            cout << "Not enough stock\n";
        }
        else {
            quantity -= q;
            cout << "Item sold\n";
        }
    }

    void display() {
        cout << "\nID: " << id;
        cout << "\nName: " << name;
        cout << "\nPrice: " << price;
        cout << "\nQuantity: " << quantity << endl;
    }
};

int main() {
    // Multiple items
    Item i1; // default
    Item i2(101, "Pen", 10, 50);
    Item i3(102, "Book", 100, 20);

    // Operations
    i2.addStock(30);
    i2.sellItem(60);   // valid
    i2.sellItem(50);   // edge case

    i3.sellItem(5);

    // Display
    cout << "\n--- Inventory ---\n";
    i1.display();
    i2.display();
    i3.display();

    return 0;
}
