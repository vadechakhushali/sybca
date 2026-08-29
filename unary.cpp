#include<iostream>
using namespace std;
class unary_example{
    public:int a;
    public:unary_example(int x){
        a=x;
    }
    public:void showdata(){
        cout<<"The value of a is: "<<a<<endl;
    }
    void operator-(){
        a=--a;
    }
};
int main(){
    unary_example obj(100);
    obj.showdata();
    -obj;
    obj.showdata();
    return 0;
}