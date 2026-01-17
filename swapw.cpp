#include <iostream>
using namespace std;
int main()
{
    int a,b,c;
    cout<<"Enter two numbers a and b respectively: ";
    cin>>a>>b;
    a+=b;
    b=a-b;
    a-=b;
    cout<<"After swapping, a = "<<a<<" and b = "<<b;
    return 0;
}