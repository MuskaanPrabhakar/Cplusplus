#include <iostream>
#include <string>
using namespace std;

int main() {
    string arr[7] = {"Aena", "Hamid", "Miara", "Somi", "Tina", "", ""};
    for (int i = 0; i < 7; i++) {
        cout << i << " " << arr[i] << endl;
    }
    for (int i = 0; i < 7; i++) {
        if (arr[i] == "") {
            arr[i] = "Navjot";
            break;
        }
    }
    for (int i = 0; i < 7; i++) {
        cout << i << " " << arr[i] << endl;
    }
    return 0;
}