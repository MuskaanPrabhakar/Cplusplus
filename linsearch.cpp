#include <iostream>
using namespace std;
int linsearch(int arr[], int n, int x) 
{ 
    for (int i = 0; i < n; i++) 
        if (arr[i] == x) {
            return i;
            i==n; // to terminate the loop once element is found
        }
}
int main() {
    int arr[100], n, x;
    cin>>n;//no of elements
    for(int i=0;i<n;i++)
        cin>>arr[i];  
    cout<<"Enter element to be searched: ";
    cin>>x;
    int result = linsearch(arr, n, x);
    cout<<result;
}