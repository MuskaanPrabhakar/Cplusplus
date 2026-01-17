#include <iostream>
using namespace std;
int binsearch(int arr[], int n, int x) 
{ 
    int l = 0, r = n - 1;            
    while(l <= r) {                   
        int m = (l + r) / 2;         
        if(arr[m] == x) return m;     
        else if(arr[m] < x) l = m + 1;
        else r = m - 1;
    }
    return -1;
}
int main() {
    int arr[100], n, x;
    cin>>n;//no of elements
    for(int i=0;i<n;i++)
        cin>>arr[i];  
    cout<<"Enter element to be searched: ";
    cin>>x;
    int result = binsearch(arr, n, x);
    cout<<result;
}