#include <iostream>
using namespace std;
int main()
    {
        int a= 43;
        int b =37;
        cout<<"iNITIAL VALUES OF A IS"<<a<<"iNITIAL VALUES OF B IS"<<b<<endl;
        int c = a;
        a = b;
        b= c;

        cout<<"New values of A & B are "<<a<<" "<< b<<endl;
        return 0;

    }