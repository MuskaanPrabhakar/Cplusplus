#include <iostream>
using namespace std;
int main() {
    int n[100],pos,i,m,k;
    cin>>m;//no of elements
    for(i=0;i<m;i++)
        cin>>n[i];  
    cout<<"deletion method 1 for position and 2 for number: ";
    cin>>k;
    if(k==1)
    {
    cin>>pos;//position of index to be deleted
    for(i=pos;i<m-1;i++)
        n[i]=n[i+1];
    }
    else if(k==2)
    {
        cin>>pos;//number to be deleted
        for(i=0;i<m;i++)
        {  
            if(n[i]==pos)
            {
                for(i;i<m-1;i++)
                   n[i]=n[i+1];
            }
        }
    }
    for(i=0;i<m-1;i++)
        cout<<n[i]<<" ";  
}