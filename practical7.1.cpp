#include <iostream>
using namespace std;

class Calculator {
    float results[100];
    int index;

public:
    Calculator() {
        index = 0;
    }

    // ---- ADD (Overloaded) ----
    int add(int a, int b) {
        int res = a + b;
        results[index++] = res;
        return res;
    }

    float add(float a, float b) {
        float res = a + b;
        results[index++] = res;
        return res;
    }

    float add(int a, float b) {
        float res = a + b;
        results[index++] = res;
        return res;
    }

    // ---- SUBTRACT ----
    float sub(float a, float b) {
        float res = a - b;
        results[index++] = res;
        return res;
    }

    // ---- MULTIPLY ----
    float mul(float a, float b) {
        float res = a * b;
        results[index++] = res;
        return res;
    }

    // ---- DIVIDE ----
    float div(float a, float b) {
        if (b == 0) {
            cout << "Division by zero error\n";
            return 0;
        }
        float res = a / b;
        results[index++] = res;
        return res;
    }

    // ---- SUM OF ARRAY ----
    int add(int arr[], int n) {
        int sum = 0;
        for (int i = 0; i < n; i++) {
            sum += arr[i];
        }
        results[index++] = sum;
        return sum;
    }

    // display all results
    void showResults() {
        cout << "\nAll Results:\n";
        for (int i = 0; i < index; i++) {
            cout << results[i] << endl;
        }
    }
};

int main() {
    Calculator c;

    cout << "Add int: " << c.add(2, 3) << endl;
    cout << "Add float: " << c.add(2.5f, 3.5f) << endl;
    cout << "Add mixed: " << c.add(2, 3.5f) << endl;

    cout << "Subtract: " << c.sub(10, 4) << endl;
    cout << "Multiply: " << c.mul(3, 5) << endl;
    cout << "Divide: " << c.div(10, 2) << endl;

    int arr[3] = {1, 2, 3};
    cout << "Sum of array: " << c.add(arr, 3) << endl;

    c.showResults();

    return 0;
}
