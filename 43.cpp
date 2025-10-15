#include <iostream>
using namespace std;
struct Circle
{
    int Radius;
    

};
int main() 
{
    Circle C1;
    // s1.name = "Shreyash";
    // s1.Roll_number = 211040061;
    // s1.marks = 98;

    cout<<"Enter the radius"<<endl;
    cin>>C1.Radius;
    cout<<"Area of Circle is "<<(C1.Radius*C1.Radius*3.14)<<endl;
    
    return 0;
}
