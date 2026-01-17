#include <iostream>
using namespace std;
class A{
    int a,b,x,y;
    public:
    A(int a, int b) { 
        this->a = a;
        this->b = b;
        cout << a<< " " << b;
    }
    A(A &obj) { // copy constructor
        x= obj.a;
        y= obj.b;
    }
    void display(){
        cout << "\n" <<x << " " << y;
    }
};

int main() {
    A obj1(10,20);
    A obj2 = obj1; // copy constructor called here
    obj2.display();
    return 0;
}