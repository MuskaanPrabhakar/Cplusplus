#include <iostream>
using namespace std;
int main()
{
    int a,b,c;
    cout<<"Enter two numbers a and b respectively: ";
    cin>>a>>b;
    c = a; // Store the value of a in c 
    a = b; // Assign the value of b to a
    b = c; // Assign the value of c (original a) to b   
    cout<<"After swapping, a = "<<a<<" and b = "<<b;
    return 0;
}