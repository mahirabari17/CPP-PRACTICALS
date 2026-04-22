#include <iostream>
#include <cmath>
using namespace std;

// custom exception class
class NegativeNumberException {
    float value;

public:
    NegativeNumberException(float v) {
        value = v;
    }

    void showError() {
        cout << "Error: Negative number not allowed (" << value << ")\n";
    }
};

int main() {
    float num;

    while (true) {
        try {
            cout << "\nEnter number: ";
            cin >> num;

            if (cin.fail()) {
                throw "Invalid input";
            }

            if (num < 0) {
                throw NegativeNumberException(num);
            }

            cout << "Square root = " << sqrt(num) << endl;
            break; // valid input → exit loop
        }

        catch (NegativeNumberException e) {
            e.showError();
        }

        catch (const char* msg) {
            cout << "Error: " << msg << endl;
            cin.clear();
            cin.ignore(1000, '\n');
        }
    }

    return 0;
}
