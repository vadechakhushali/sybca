#include <iostream>
using namespace std;

class binary_example
{
public:
    int a;

    binary_example() {}

    binary_example(int x)
    {
        a = x;
    }

    void show()
    {
        cout << "Addition: " << a << endl;
    }

    friend binary_example operator+(binary_example o1, binary_example o2)
    {
        binary_example temp;
        temp.a = o1.a + o2.a;
        return temp;
    }
};

int main()
{
    binary_example obj(100);
    binary_example obj1(200);
    binary_example obj2;

    obj2 = obj + obj1;

    obj2.show();

    return 0;
}