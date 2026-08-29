#include <iostream>
using namespace std;

class Copy {
public:
    int a, b;

   Copy(int x, int y) {
        a = x;
        b = y;
    }

    Copy(const Copy &obj) {
        a = obj.a;
        b = obj.b;
    }

    void showdata() {
        cout << "a = " << a << endl;
        cout << "b = " << b << endl;
    }
};

int main() {
    Copy obj1(10, 20);
    Copy obj2(obj1);

    obj1.showdata();
    obj2.showdata();

    return 0;
}

