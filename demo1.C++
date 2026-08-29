#include<iostream>
using namespace std;
int a=200;
int main(){
    int a=20;
    cout<<"local a="<<a<<endl;
    cout<<"global a="<<::a;
    return 0;
}