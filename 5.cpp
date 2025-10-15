#include <iostream>
using namespace std;
int main() 
{
    int a;
    
    cout <<"Enter the number"<<endl;
    cin>>a;
    for (int i = 1; i <= 10; i++)
    {
        int c = a*i;
        cout<< c<< endl;
    }
     
    return 0;
}
