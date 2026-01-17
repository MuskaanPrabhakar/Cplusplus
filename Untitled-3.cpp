
#include <iostream>
using namespace std;
int main() {
    int arr[100], n, item, pos, choice;
    cin >> n;
    for (int i = 0; i < n; i++)
        cin >> arr[i];
    cin >> choice;
    if (choice == 1) {
        cin >> item;
        arr[n++] = item;
    }
    else if (choice == 2) {
        cin >> pos >> item;
        for (int i = n; i >= pos; i--)
            arr[i] = arr[i - 1];
        arr[pos - 1] = item;
        n++;
    }
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";
}


