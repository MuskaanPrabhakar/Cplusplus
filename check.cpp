#include <iostream>
using namespace std;

int x =10;   // global x = 0 by default

int main() {
    int x = 5;   // local x// local x becomes 10

    {
        x = ::x;   // local x = global x (0)
        cout << ::x + x + ::x + x;
        //       0   + 0 + 0   + 0
    }

    return 0;
}
