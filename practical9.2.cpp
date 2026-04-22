#include <iostream>
#include <map>
#include <sstream>
using namespace std;

int main() {
    string sentence, word;

    cout << "Enter sentence:\n";
    getline(cin, sentence);

    map<string, int> freq;

    stringstream ss(sentence);

    // split into words
    while (ss >> word) {
        freq[word]++; // count
    }

    cout << "\nWord Frequencies:\n";

    // display using iterator
    for (map<string, int>::iterator it = freq.begin(); it != freq.end(); it++) {
        cout << it->first << " : " << it->second << endl;
    }

    return 0;
}
