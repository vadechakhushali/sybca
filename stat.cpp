#include<iostream>
using namespace std;
class emp{
    public:static void add_stat(void){
        cout<<"static member function"<<endl;
        return 
    
    }
    public:void normal_fun(void){
        cout<<"normal member function"<<endl;
    }

};
int main(){
    emp e1;
    e1.normal_fun();
    emp::add_stat();
    return 0;
}