#include <iostream>
#include <fstream>
#include <sstream>
using namespace std;

int main() {
    string filename;

    while (true) {
        cout << "Enter file name: ";
        cin >> filename;

        ifstream file(filename);

        if (!file.is_open()) {
            cout << "File not found. Try again.\n";
            continue;
        }

        string line;
        int lineNo = 0;

        cout << "\nProcessing file...\n";

        while (getline(file, line)) {
            lineNo++;

            stringstream ss(line);
            int num, sum = 0;
            bool valid = true;

            // read numbers from line
            while (ss >> num) {
                sum += num;
            }

            // check corrupted data
            if (ss.fail() && !ss.eof()) {
                valid = false;
            }

            if (valid) {
                cout << "Line " << lineNo << " Sum = " << sum << endl;
            } else {
                cout << "Line " << lineNo << " has invalid data, skipped\n";
            }
        }

        file.close();
        break;
    }

    return 0;
}
