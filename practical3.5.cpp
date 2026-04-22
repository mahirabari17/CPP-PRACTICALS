#include <iostream>
using namespace std;

// Recursive function to find super digit
int superDigit(long long n) {
    if(n < 10)
        return n;

    long long sum = 0;
    while(n > 0) {
        sum += n % 10;
        n /= 10;
    }

    return superDigit(sum);
}

int main() {
    string n;
    int k;

    cout << "Enter number (as string): ";
    cin >> n;
    cout << "Enter k: ";
    cin >> k;

    long long initialSum = 0;

    // Sum of digits of n
    for(int i = 0; i < n.length(); i++) {
        initialSum += n[i] - '0';
    }

    // Multiply by k
    initialSum *= k;

    cout << "Super Digit: " << superDigit(initialSum);

    return 0;
}
