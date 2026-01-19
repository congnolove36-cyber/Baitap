
#include <iostream>
using namespace std;

int main(){
    int n,a[20][20];
    cout<<"Nhap n: ";
    cin>>n;
    for(int i=0;i<n;i++)
        for(int j=0;j<n;j++)
            cin>>a[i][j];

    int tong=0;
    for(int i=0;i<n;i++)
        for(int j=0;j<n;j++)
            tong+=a[i][j];

    cout<<"Tong ma tran="<<tong;
    return 0;
}
