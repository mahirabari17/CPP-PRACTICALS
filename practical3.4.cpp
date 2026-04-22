#include <iostream>
using namespace std;

// Display
template <class T>
void display(T arr[], int n) {
    for(int i = 0; i < n; i++)
        cout << arr[i] << " ";
    cout << endl;
}

// Find max
template <class T>
T findMax(T arr[], int n) {
    T max = arr[0];
    for(int i = 1; i < n; i++) {
        if(arr[i] > max)
            max = arr[i];
    }
    return max;
}

// Reverse
template <class T>
void reverseArr(T arr[], int n) {
    for(int i = 0; i < n/2; i++) {
        T temp = arr[i];
        arr[i] = arr[n-i-1];
        arr[n-i-1] = temp;
    }
}

// Leader elements
template <class T>
void leaders(T arr[], int n) {
    for(int i = 0; i < n; i++) {
        bool isLeader = true;
        for(int j = i+1; j < n; j++) {
            if(arr[j] > arr[i]) {
                isLeader = false;
                break;
            }
        }
        if(isLeader)
            cout << arr[i] << " ";
    }
    cout << endl;
}

int main() {
    int a[] = {16,17,4,3,5,2};
    float b[] = {1.2, 3.4, 2.1, 5.6};
    char c[] = {'a','z','b','y'};

    int n1 = 6, n2 = 4, n3 = 4;

    cout << "Integer Array:\n";
    display(a, n1);
    cout << "Max: " << findMax(a, n1) << endl;
    reverseArr(a, n1);
    cout << "Reversed: "; display(a, n1);
    cout << "Leaders: "; leaders(a, n1);

    cout << "\nFloat Array:\n";
    display(b, n2);
    cout << "Max: " << findMax(b, n2) << endl;
    reverseArr(b, n2);
    cout << "Leaders: "; leaders(b, n2);

    cout << "\nChar Array:\n";
    display(c, n3);
    cout << "Max: " << findMax(c, n3) << endl;
    reverseArr(c, n3);
    cout << "Leaders: "; leaders(c, n3);

    return 0;
}
