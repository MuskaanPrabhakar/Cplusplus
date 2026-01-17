#include <iostream>
using namespace std;
class prep { //defined a class prep
     public:
     int a; //date memeber
     void display(){
        cin>>a;
        cout<<"Number is: "<<a;
     }
};
int main() {
    prep p; //object of class prep
    p.display(); //calling member function
    return 0;
}