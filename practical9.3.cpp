#include <iostream>
#include <set>
#include <vector>
using namespace std;

int main() {
    int n, x;
    cout << "Enter number of elements: ";
    cin >> n;

    set<int> s;

    cout << "Enter elements:\n";
    for (int i = 0; i < n; i++) {
        cin >> x;
        s.insert(x); // duplicates auto remove
    }

    cout << "\nUnique elements (set):\n";
    for (set<int>::iterator it = s.begin(); it != s.end(); it++) {
        cout << *it << " ";
    }

    // convert set → vector
    vector<int> v(s.begin(), s.end());

    cout << "\n\nConverted to vector:\n";
    for (int i = 0; i < v.size(); i++) {
        cout << v[i] << " ";
    }

    return 0;
}
