#include <iostream>
#include <cmath>
using namespace std;

int main() {
    cout << "Number\tSquare\tCube\tSquare Root";
    for (int i = 1; i <= 20; i++) {
        cout << i << "\t" << i * i << "\t" << i * i * i << "\t" << sqrt(i);
    }
    return 0;
}