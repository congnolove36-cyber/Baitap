
#include <iostream>
using namespace std;

int main(){
    int n;
    cin>>n;
    int *a=new int[n+1];
    for(int i=0;i<n;i++) cin>>a[i];

    int x,k;
    cin>>x>>k;
    for(int i=n;i>k;i--) a[i]=a[i-1];
    a[k]=x;
    n++;

    for(int i=0;i<n;i++) cout<<a[i]<<" ";
    delete[] a;
    return 0;
}
