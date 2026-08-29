#include<iostream>
using namespace std;
int sum(int x,int y,int w=0,int v=0)
{
    return x+y+w+v;
}
int main()
{   
    sum(10,20);
    sum(10,20,30);
    sum(10,20,30,40);
    return 0;
}