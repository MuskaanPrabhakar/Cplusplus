#include <iostream>
using namespace std;
class A{
public:
    A() { 
        cout << "A's constructor called";
    }
};
class B: public A{
public:
    B() { 
        cout << " B's constructor called";
    }
};
int main() {
    B a; // Creating a const object of class A
    return 0;
}