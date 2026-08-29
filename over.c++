#include<iostream>
using namespace std;
void add()
{
    cout<<"defult"<<endl;
}
void add(int x,int y)
{
    cout<<"tow"<<endl;
}
void add(int x,int y,int z)
{
    cout<<"three"<<endl;
}
int main()
{
    add();
    add(10,20);
    add(10,20,30);
    return 0;
}