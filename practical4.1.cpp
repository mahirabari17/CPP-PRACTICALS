#include <iostream>
using namespace std;

int main() {
    int *arr = NULL;
    int size = 0;
    int choice, val, pos;

    do {
        cout << "\n1.Insert  2.Delete  3.Display  4.Exit\n";
        cin >> choice;

        if(choice == 1) {
            cout << "Enter value: ";
            cin >> val;

            int *temp = new int[size + 1];

            for(int i = 0; i < size; i++) {
                temp[i] = arr[i];
            }

            temp[size] = val;
            delete[] arr;
            arr = temp;
            size++;

            cout << "Inserted\n";
        }

        else if(choice == 2) {
            if(size == 0) {
                cout << "Array is empty\n";
                continue;
            }

            cout << "Enter position: ";
            cin >> pos;

            if(pos < 0 || pos >= size) {
                cout << "Invalid position\n";
                continue;
            }

            int *temp = new int[size - 1];

            for(int i = 0, j = 0; i < size; i++) {
                if(i != pos) {
                    temp[j++] = arr[i];
                }
            }

            delete[] arr;
            arr = temp;
            size--;

            cout << "Deleted\n";
        }

        else if(choice == 3) {
            if(size == 0) {
                cout << "Array is empty\n";
            } else {
                cout << "Array: ";
                for(int i = 0; i < size; i++) {
                    cout << arr[i] << " ";
                }
                cout << endl;
            }
        }

    } while(choice != 4);

    delete[] arr;
    return 0;
}
