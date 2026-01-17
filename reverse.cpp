#include <iostream>
using namespace std;
int main()
{
    int a,b;
    cout<<"Enter number: ";
    cin>>a;
    for(int i = 1; i <= a; i++)
    {
        b = a % 10;
        cout << b;
        a = a / 10;
    }
    return 0;
}