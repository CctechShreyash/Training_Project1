#include <iostream>
using namespace std;
// struct Student
// {
//     string name;
//     int Roll_number;
//     int marks;

// };
int main() 
{
    // Student s1;
    // s1.name = "Shreyash";
    // s1.Roll_number = 211040061;
    // s1.marks = 98;

    // cout<<"Name of the student is "<<s1.name<<endl;
    // cout<<"Roll Number of the student is "<<s1.Roll_number<<endl;
    // cout<<"marks of the student is "<<s1.marks<<endl;
    int a;
    int b;
    int c;
    
    cout <<"Enter Value of A"<<endl;
    cin>>a;
    cout <<"Enter Value of B"<<endl;
    cin>>b;
    cout <<"Enter Value of C"<<endl;
    cin>>c;
    
    if (a>b & a>c)
    {
        cout<<"Greatest No is "<<a<<endl;
    }
    else if (b>a & b>c)
    {
        cout<<"Greatest No is "<<b<<endl;
    }
    else if (c>a & b<c)
    {
        cout<<"Greatest No is "<<c<<endl;
    }
    
    return 0;
}
