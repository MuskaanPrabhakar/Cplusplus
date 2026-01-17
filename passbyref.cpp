#include <iostream>
using namespace std;
class A{
    public:
    int x;
    void show(int a){
        x=a;
        cout<<"Value of x: "<<x<<endl;
    }
};
A func(A &obj){ //function taking object by value
    obj.x += 10; //modifying the object's data member
    return obj; //returning the modified object
}
int main() {
    A a1; //creating object a1 of class A
    a1.show(5);//in*itializing data member x
    A a2 = func(a1); //passing object a1 by value to function func

    cout<<"After function call, a1.x: "<<a1.x<<endl; //a1.x remains unchanged
    cout<<"Returned object's x (a2.x): "<<a2.x<<endl; //a2.x reflects the modification

    return 0;
}