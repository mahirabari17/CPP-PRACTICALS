#include <iostream>
using namespace std;

struct Book {
    int id;
    string title;
    string author;
    int copies;
};

void addBook(Book b[], int &n) {
    cout << "Enter Book ID: ";
    cin >> b[n].id;
    cout << "Enter Title: ";
    cin >> b[n].title;
    cout << "Enter Author: ";
    cin >> b[n].author;
    cout << "Enter Copies: ";
    cin >> b[n].copies;
    n++;
}

void issueBook(Book b[], int n, int id) {
    for(int i=0; i<n; i++) {
        if(b[i].id == id) {
            if(b[i].copies > 0) {
                b[i].copies--;
                cout << "Book Issued\n";
            } else {
                cout << "No copies available\n";
            }
            return;
        }
    }
    cout << "Book not found\n";
}

void returnBook(Book b[], int n, int id) {
    for(int i=0; i<n; i++) {
        if(b[i].id == id) {
            b[i].copies++;
            cout << "Book Returned\n";
            return;
        }
    }
}

void display(Book b[], int n) {
    cout << "\nTotal Books: " << n << endl;
    for(int i=0; i<n; i++) {
        cout << b[i].id << " " << b[i].title << " " << b[i].copies << endl;
    }
}

int main() {
    Book b[10];
    int n = 0;

    addBook(b, n);
    addBook(b, n);

    issueBook(b, n, b[0].id);
    returnBook(b, n, b[0].id);

    display(b, n);

    return 0;
}
