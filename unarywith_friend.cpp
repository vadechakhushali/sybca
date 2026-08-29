#include<iostream>
using namespace std;
class unary_with_friend{
    public:int a;
    public:unary_with_friend(int x){
    a=x;

}public:void show(){
    cout<<"unary with friend: "<<a<<endl;
}
friend  void operator -(unary_with_friend & oj);

};
void operator-(unary_with_friend &o1){

    o1.a=-o1.a;
}
int main(){
    unary_with_friend obj1(100);
   obj1.show();
   -obj1;
   obj1.show();
   return 0;

}

