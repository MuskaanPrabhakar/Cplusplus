#include <iostream>
using namespace std;

int main() {
    int n, num, sum = 0;
    cout << "Enter how many numbers to add: ";
    cin >> n;

    for (int i = 1; i <= n; i++) {
        cout << "Enter number " << i << ": ";
        cin >> num;
        sum += num;
    }

    cout << "Sum of " << n << " numbers is: " << sum << endl;
    return 0;
}