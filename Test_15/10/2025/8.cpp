#include <iostream>
using namespace std;
int main() 
{
  
   int n;
   cout <<"Enter the number"<<endl;
    cin>>n;
    int ones= n%10;
    int tens= n/10;
    int c= 10*ones + tens;
    cout<< "Swaped no is "<<c<<endl;
    return 0;
}