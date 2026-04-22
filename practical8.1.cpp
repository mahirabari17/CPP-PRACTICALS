#include <iostream>
using namespace std;

int main() {
    int a, b;

    try {
        cout << "Enter two integers: ";
        cin >> a >> b;

        // check invalid input
        if (cin.fail()) {
            throw "Invalid input (not integer)";
        }

        // check divide by zero
        if (b == 0) {
            throw "Division by zero error";
        }

        // direct division
        cout << "Result = " << a / b << endl;
    }

    catch (const char* msg) {
        cout << "Error: " << msg << endl;
    }

    return 0;
}
