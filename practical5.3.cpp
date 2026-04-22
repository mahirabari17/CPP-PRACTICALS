#include <iostream>
#include <fstream>
#include <string>
using namespace std;

class Inventory {
    string filename;

public:
    Inventory() {
        filename = "inventory.txt";
    }

    // Add item
    void addItem() {
        ofstream file(filename, ios::app);

        if (!file) {
            cout << "File error\n";
            return;
        }

        string name;
        int qty;
        float price;

        cout << "Enter item name: ";
        cin >> name;
        cout << "Enter quantity: ";
        cin >> qty;
        cout << "Enter price: ";
        cin >> price;

        file << name << " " << qty << " " << price << endl;

        file.close();
        cout << "Item added\n";
    }

    // View all items
    void viewItems() {
        ifstream file(filename);

        if (!file) {
            cout << "File not found\n";
            return;
        }

        string name;
        int qty;
        float price;

        cout << "\nAll Items:\n";

        while (file >> name >> qty >> price) {
            cout << name << " | " << qty << " | " << price << endl;
        }

        file.close();
    }

    // Search item
    void searchItem() {
        ifstream file(filename);

        if (!file) {
            cout << "File not found\n";
            return;
        }

        string searchName;
        cout << "Enter item name to search: ";
        cin >> searchName;

        string name;
        int qty;
        float price;
        bool found = false;

        while (file >> name >> qty >> price) {
            if (name == searchName) {
                cout << "Found: " << name << " | " << qty << " | " << price << endl;
                found = true;
            }
        }

        if (!found) {
            cout << "Item not found\n";
        }

        file.close();
    }
};

int main() {
    Inventory obj;
    int choice;

    do {
        cout << "\n1. Add Item\n2. View Items\n3. Search Item\n4. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 1)
            obj.addItem();
        else if (choice == 2)
            obj.viewItems();
        else if (choice == 3)
            obj.searchItem();

    } while (choice != 4);

    return 0;
}
