#include <iostream>
using namespace std;

class A {
public:
    A(int a, int b); // Constructor declaration
};

A::A(int a, int b) { // Constructor definition outside the class
    int c = a + b;
    cout << c;
}

int main() {
    A obj(10, 20);
    return 0;
}