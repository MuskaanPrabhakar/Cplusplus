#include <iostream>
using namespace std;
class add {
    public:
    void show ();
};
void add::show() {
    cout << "Helloworld." << endl;
}
int main() {
    add obj;
    obj.show();
    return 0;
}