#include<iostream>
using namespace std;
template <typename T>
class Pair
{
    T a,b;
    public:
    Pair(T x,T y)
    {
        a=x;
        b=y;
    }
    void display()
    {
        cout<<"First: "<<a<<" Second: "<<b<<endl;
    }
};
int main()
{
    Pair<int> p1(10,20);
    cout<<"Integer Pair: ";
    p1.display();

    Pair<double> p2(1.5,2.5);
    cout<<"Double Pair: ";
    p2.display();

    Pair<char> p3('A','B');
    cout<<"Character Pair: ";
    p3.display();

    return 0;
}