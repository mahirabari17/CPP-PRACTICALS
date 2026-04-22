#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n, x;
    cout << "Enter number of elements: ";
    cin >> n;

    vector<int> v;

    cout << "Enter elements:\n";
    for (int i = 0; i < n; i++) {
        cin >> x;
        v.push_back(x);
    }

    // -------- Method 1: std::reverse --------
    vector<int> v1 = v; // copy
    reverse(v1.begin(), v1.end());

    cout << "\nReversed using std::reverse:\n";
    for (vector<int>::iterator it = v1.begin(); it != v1.end(); it++) {
        cout << *it << " ";
    }

    // -------- Method 2: Manual using iterators --------
    vector<int> v2 = v; // copy

    vector<int>::iterator start = v2.begin();
    vector<int>::iterator end = v2.end() - 1;

    while (start < end) {
        int temp = *start;
        *start = *end;
        *end = temp;

        start++;
        end--;
    }

    cout << "\nReversed manually:\n";
    for (vector<int>::iterator it = v2.begin(); it != v2.end(); it++) {
        cout << *it << " ";
    }

    return 0;
}
