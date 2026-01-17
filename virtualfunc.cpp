#include <iostream>
using namespace std;
class A{
    public:
    virtual void show(){
        cout<<"Base class";
    }
};
class B : public A{
    public:
    void show(){
        cout<<"Derived class";
    }
};
int main() {
    A *obj;
    B b;
    *obj = &b;
    obj->show(); // Calls B's show() due to virtual function mechanism

    return 0;
}