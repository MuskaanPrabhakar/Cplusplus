#include <iostream>
using namespace std;
int main()
{
    int a,b,c;
    cout<<"Enter salary: ";
    cin>>a;
    cout<<"Enter HRA in percentage: ";
    cin>>b; 
    cout<<"Enter DA in percentage: ";
    cin>>c; 
    float hra = (b / 100.0) * a;
    float da = (c / 100.0) * a;
    float grossSalary = a + hra + da;
    cout << "Gross Salary = " << grossSalary;
    return 0;
}