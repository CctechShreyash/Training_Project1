#include <iostream>
using namespace std;
#include <string>
float AreaCircle(float radius=0)// gave them the default length as 0
{
    return 3.14*radius*radius;

}
float PerimeterCircle(float radius2=0)// gave them the default length as 0
{
    return 2*3.14*radius2;

}
float AreaRectangle(float Len1=0, float Wid1=0) // gave them the default length as 0
{
    return Len1*Wid1;

}
float PerimeterRectangle(float Len2=0, float Wid2=0)// gave them the default length as 0
{
    return 2*Len2+2*Wid2;

}
float AreaTriangle(float Bas1=0, float Hig1=0)// gave them the default length as 0
{
    return .5*Bas1*Hig1;

}
float PerimeterTriangle(float Bas2=0, float Hig2=0)// gave them the default length as 0
{
    return Bas2+Hig2;

}
int main()
{
    int R1=0;
     int L1=0;
        int W1=0;
        int H1=0;
        int B1=0;
    int i1;
    
    cout<<"1. Add Shape"<<endl<<"2. Display All Shapes"<<endl<<"3. Sort Shapes by Area"<<endl<<"4. Search Shape by Perimeter"<<endl<<"5. Delete a Shape"<<endl<<"6. Undo Last Delete"<<endl<<"7. Exit"<<endl;
    cin>>i1;
    if(i1 == 1)
{   
    int input1;
    cout<<"Choose Shape Type:"<<endl<<"1. Circle"<<endl<<"2. Rectangle"<<endl<<"3. Triangle"<<endl;
    cin>>input1;
    // cout<<input1;

    if(input1 == 1)
    {   
        
        cout<<"Enter radius:"<<endl;
        cin>>R1;
        cout<<"Circle created with radius "<<R1<<endl;
        //cout<<"circle";
    }
    else if(input1 == 2)
    {   
       
        cout<<"Enter Length:"<<endl;
        cin>>L1;
        cout<<"Enter Width:"<<endl;
        cin>>W1;
        cout<<"Rectangle created with Length "<<L1<<" & Width "<<W1 <<endl;
        //cout<<"circle";
    }
    else if(input1 == 3)
    {   
        
        cout<<"Enter Length:"<<endl;
        cin>>B1;
        cout<<"Enter Height:"<<endl;
        cin>>H1;
        cout<<"Triangle created with Length "<<B1<<" & Height "<<H1 <<endl;
        //cout<<"circle";
    }
    else
    {
        cout<<"Invalid"<<endl;
    }
    
}
else if(i1 == 2)
{
    cout<<"Display all shapes"<<endl;
    cout<<AreaRectangle(L1, W1);
    cout<<"Rectangle created with Length "<<L1<<" & Width "<<W1; //<<endl;<<"Area of rectangle is"<<AreaRectangle(L1, W1)<<endl;//"& Perimeter is" << PerimeterRectangle(L1, W1)<<endl;
    // // cout<<"Circle with radius"<<R1<<endl;<<"Area of Circle is"<<AreaCircle(R1)<<endl;"& Perimeter is" << PerimeterCircle(R1)<<endl;
    // cout<<"Triangle created with Length "<<B1<<" & Height "<<H1 <<endl;<<"Area of Traingle is"<<AreaTriangle(B1, H1)<<endl;"& Perimeter is" << PerimeterTriangle(B1, H1)<<endl;
}
else if(i1 == 3){cout<<"sort shapes by area"<<endl;}
else if(i1 == 4){cout<<"search shape by perimeter"<<endl;}
else if(i1 == 5){cout<<"Delete a shape"<<endl;}
else if(i1 == 6){cout<<"Undo last delete"<<endl;}
else
{
    cout<<"Invalid"<<endl;
}



return 0;
}