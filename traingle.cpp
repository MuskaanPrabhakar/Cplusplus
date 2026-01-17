#include <iostream>
using namespace std;

int main() {
    int a, b, c;
    cout << "Enter three sides of a triangle: ";
    cin >> a >> b >> c;

    if (a == b && b == c) {
        cout << "The triangle is Equilateral.";
    } else if (a == b || b == c || a == c) {
        cout << "The triangle is Isosceles.";
    } else {
        cout << "The triangle is Scalene.";
    }

    return 0;
}