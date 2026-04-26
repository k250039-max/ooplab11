#include<iostream>
using namespace std;
int main()
{
    double a,b;
    cout<<"Enter two numbers: ";
    cin>>a>>b;
    try
    {
        if(b==0)
        {
            throw b;
        }
        cout<<endl<<"Result: "<<a/b;
    }
    catch(double)
    {
        cout<<endl<<"Cant divide by zero";
    }
    return 0;
       
}