#include <iostream>
using namespace std;
int main() 
{
int n;
cout <<"Enter the number"<<endl;
    cin>>n;
    int c = 1;
for (int i = 1; i <= n; i++)
    {
        c = c*i;
        
    }
    cout<<"factorial of number is" <<c<< endl;
  return 0;
}
