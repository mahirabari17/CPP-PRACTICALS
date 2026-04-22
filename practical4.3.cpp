#include <iostream>
using namespace std;

int main() {
    int n, m;

    cout << "Enter size of first array: ";
    cin >> n;
    cout << "Enter size of second array: ";
    cin >> m;

    int *a = new int[n];
    int *b = new int[m];

    cout << "Enter elements of first sorted array:\n";
    for(int i = 0; i < n; i++) cin >> a[i];

    cout << "Enter elements of second sorted array:\n";
    for(int i = 0; i < m; i++) cin >> b[i];

    int *c = new int[n + m]; // merged array

    int i = 0, j = 0, k = 0;

    // Merge logic
    while(i < n && j < m) {
        if(a[i] < b[j])
            c[k++] = a[i++];
        else
            c[k++] = b[j++];
    }

    // Remaining elements
    while(i < n) c[k++] = a[i++];
    while(j < m) c[k++] = b[j++];

    cout << "\nMerged Array: ";
    for(int x = 0; x < n + m; x++) {
        cout << c[x] << " ";
    }

    // Free memory
    delete[] a;
    delete[] b;
    delete[] c;

    return 0;
}
