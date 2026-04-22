#include <iostream>
using namespace std;

class Base {
public:
    virtual ~Base() {
        cout << "Base Destructor called\n";
    }
};

class Derived : public Base {
    int* data;

public:
    Derived() {
        data = new int[5];
        cout << "Derived Constructor\n";
    }

    ~Derived() {
        delete[] data;
        cout << "Derived Destructor called\n";
    }
};

int main() {
    Base* b = new Derived();
    delete b; //
    return 0;
}
