#include <iostream>
#include <fstream>
#include <string>
#include <cctype>
using namespace std;

class FileCounter {
    int chars, words, lines;

public:
    FileCounter() {
        chars = words = lines = 0;
    }

    void readFile(string fname) {
        ifstream file(fname);

        if (!file) {
            cout << "Error: File not found or can't open\n";
            return;
        }

        string line;

        while (getline(file, line)) {
            lines++;

            bool inWord = false;

            for (int i = 0; i < line.length(); i++) {
                char c = line[i];

                // count characters (including spaces)
                chars++;

                // word logic
                if (!isspace(c) && inWord == false) {
                    words++;
                    inWord = true;
                } else if (isspace(c)) {
                    inWord = false;
                }
            }

            // newline bhi count karne ke liye
            chars++;
        }

        file.close();
    }

    void display() {
        cout << "\nTotal Lines = " << lines << endl;
        cout << "Total Words = " << words << endl;
        cout << "Total Characters = " << chars << endl;
    }
};

int main() {
    string filename;

    cout << "Enter file name: ";
    cin >> filename;

    FileCounter f;
    f.readFile(filename);
    f.display();

    return 0;
}
