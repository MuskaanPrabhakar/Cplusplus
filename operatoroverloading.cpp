#include <iostream>
using namespace std;
class A{
    int a;
    public:
    void get(int x){
        a=x;
    }
    void show(){
        cout<<a;
    }
    /*A operator +(A obj1){
        A obj2;
        obj2.a = a + obj1.a;
    }*/
    A operator ++(int){
        A obj2;
        obj2.a = ++a;
        return obj2;
    }
};
int main() {
    A obj1, obj2, obj3;
    obj1.get(5);
    /*obj2.get(10);
    obj3 = obj1 + obj2; // obj3 = obj1.operator+(obj2);
    obj3.show();*/
    obj3 = obj1++; // obj3 = obj1.operator++(obj2);
    obj3.show();
    return 0;
}