#include <iostream>
#include <string>
#include <cctype>
using namespace std;

class WordCounter {
private:
    string words[1000];
    int freq[1000];
    int count;

public:
    WordCounter() {
        count = 0;
    }

    // convert string to lowercase manually
    string toLowerCase(string str) {
        for (int i = 0; i < str.length(); i++) {
            str[i] = tolower(str[i]);
        }
        return str;
    }

    // split paragraph into words
    void processParagraph(string para) {
        string temp = "";

        for (int i = 0; i <= para.length(); i++) {
            if (isalpha(para[i])) {
                temp += para[i];
            } else {
                if (temp != "") {
                    addWord(toLowerCase(temp));
                    temp = "";
                }
            }
        }
    }

    // add word or update frequency
    void addWord(string w) {
        for (int i = 0; i < count; i++) {
            if (words[i] == w) {
                freq[i]++;
                return;
            }
        }
        words[count] = w;
        freq[count] = 1;
        count++;
    }

    // display result
    void display() {
        cout << "\nWord Frequencies:\n";
        for (int i = 0; i < count; i++) {
            cout << words[i] << " : " << freq[i] << endl;
        }
    }
};

int main() {
    string paragraph;
    cout << "Enter paragraph:\n";
    getline(cin, paragraph);

    WordCounter wc;
    wc.processParagraph(paragraph);
    wc.display();

    return 0;
}
