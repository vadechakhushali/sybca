#include<iostream>
using namespace std;

class student{
    public:
    int rollno,houseno;
};
int main()
{
    student s_obj;
    student *ptr;
    ptr = &s_obj;

    ptr->rollno = 26;

    ptr->houseno = 24;

    cout<<"\n roll no of the student is ="<< s_obj.rollno;
    cout<<"\n house of the student is ="<< s_obj.houseno;
    cout<<"\n in roll no of the  student is ="<<ptr->rollno;
    cout<<"\n house of the student is="<<ptr->houseno;
    return 0;
   
    
}