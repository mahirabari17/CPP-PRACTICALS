#include <iostream>
using namespace std;

// Recursive function
int recursiveSum(int arr[], int n) {
    if(n == 0) return 0;              // base case
    return arr[n-1] + recursiveSum(arr, n-1); // recursive case
}

// Iterative function
int iterativeSum(int arr[], int n) {
    int sum = 0;
    for(int i = 0; i < n; i++) {
        sum += arr[i];
    }
    return sum;
}

int main() {
    int n;
    cout << "Enter size of array: ";
    cin >> n;

    int arr[n];

    cout << "Enter elements:\n";
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    cout << "\nIterative Sum: " << iterativeSum(arr, n);
    cout << "\nRecursive Sum: " << recursiveSum(arr, n);

    return 0;
}
