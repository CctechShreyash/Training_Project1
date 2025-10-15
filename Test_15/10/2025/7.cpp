#include <iostream>
using namespace std;
int main() 
{
    int n;
    cout <<"Enter the number"<<endl;
    cin>>n;
    int c = 0;
    for (int i = 0; i <= n; i++)
    {
        c = c+i;
         cout<< c<< endl;
        
    }

    return 0;
}
