#include<iostream>
using namespace std;
class overloding_constructor
{
    public:
    overloding_constructor(int a=0)
    {
        
        cout<<"one constructor called"<<a<<endl;
    }
    overloding_constructor(int a,int b)
    {
        cout<<"two constructor called"<<a+b<<endl;
    }
    overloding_constructor(int a,int b,int c)
    {        cout<<"three constructor called"<<a+b+c<<endl;
    }
};
int main()
{
   
    overloding_constructor obj1(10);
    overloding_constructor obj2(10,20);
    overloding_constructor obj3(10,20,30);
    return 0;
}