#include<iostream>
using namespace std;
class Default_constr{
    public:Default_constr(){
        cout<<"default constructor ";
    }
};
int main(){
    Default_constr obj();
    return 0;
}