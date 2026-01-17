#include <iostream>
using namespace std;

int main() {
    int number;
    cout << "Enter a number between 100 and 200: ";
    cin >> number;

    if (number >= 100 || number <= 200) {
        cout << "You are a good follower. Hence you don't follow others.";
    } else {
        cout << "You did not enter 100 or 200.";
    }

    return 0;
}