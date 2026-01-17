#include <iostream>
using namespace std;
int main(){
    int x=10; int y=10; int z;
    try{
        if(y==0){
            throw (y);
        }
        else if (y>9){
            z=y;
            throw(z);
        }
        else{
            x/=y;
            cout<<"Result: "<<x<<endl;
        }
    }
    catch(int y){
        cout<<"div by zero "<<x<<endl;
    }
    catch(int z){
        cout<<"too large "<<z<<endl;
    }
}