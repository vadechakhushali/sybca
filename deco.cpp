#include <iostream>
using namespace std;

class destructor_example {
public:
    int a, b;

    destructor_example(int x, int y) {
        a = x;
        b = y;
        cout << "Constructor called" << endl;
    }

    void show() {
        cout << "a = " << a << endl;
        cout << "b = " << b << endl;
    }

    ~destructor_example() {
        cout << "Destructor called" << endl;
    }
};

int main() {
    destructor_example d(90, 100);
    d.show();

    return 0;
}