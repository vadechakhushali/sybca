#include<iostream>
using namespace std;
class shap 
{
    public:void shape_fun(){
        cout<<"outer class function "<<endl;
    
    }
    class triangle{
        public:void triangle_fun(){
            cout<<"inner class function";
        }
    };
}; int main(){
shape s1;
s1 shape::tringle t1;
t1 tringle_fun();
return 0;
};