#include <iostream>
using namespace std;

class dynamic_object {
public:
    int p;

    dynamic_object(int x) {
        p = x;
        cout << "dynamic_object p = " << p << endl;
    }
};

int main() {
    int data;

    cout << "Enter object data: ";
    cin >> data;

    dynamic_object *o = new dynamic_object(data);

    delete o;

    return 0;
}