#include <iostream>
using namespace std;
int main()
{int c=0;
int d= 0;
    for (int i = 1; i < 20; i++)
    {
        if(i%2== 0){
            c = i;
        }
        d = d+c;

    
    }
    cout<<"Sum of all even number between 1 to 20 is "<<d<<endl;
    return  0;

}
