#include <iostream>
using namespace std;

int main() 
{
    int a;
    // int b;
    // int c;
    
    cout <<"Enter the year"<<endl;
    cin>>a;
    // cout <<"Enter Value of B"<<endl;
    // cin>>b;
    // cout <<"Enter Value of C"<<endl;
    // cin>>c;
    
    if (a%100 == 0 )
    {
        if(a%400 == 0){
        cout<<a<<" is leap year "<<endl;
        }
        else{cout<<a<<" is not a leap year "<<endl;}
    }
    else if (a%4 == 0)
    {
        cout<<a<<" is leap year "<<endl;
    }
    else
    {cout<<a<<" is not a leap year "<<endl;}
    
    return 0;
}