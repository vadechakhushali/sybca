#include <iostream>
using namespace std;

class base_class {
private:
    int x;

protected:
    int y;

public:
    int z;

    void base_display() {
        x = 60;
        cout << "Private member of base class is: " << x << endl;
    }
};

class derived_one : public base_class {
public:
    void derived_assigned() {
        y = 70;
        z = 80;
    }

    void derived_display() {
        cout << "Protected member of base class is: " << y << endl;
        cout << "Public member of base class is: " << z << endl;
    }
};

class derived_two : public base_class {
public:
    void two_assigned() {
        y = 90;
        z = 100;
    }

    void derived_two_display() {
        cout << "Protected member of base class is: " << y << endl;
        cout << "Public member of base class is: " << z << endl;
    }
};

int main() {
    derived_one d1;

    d1.base_display();
    d1.derived_assigned();
    d1.derived_display();

    derived_two d2;

    d2.two_assigned();
    d2.derived_two_display();

    return 0;
}
