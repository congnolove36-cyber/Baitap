
#include <iostream>
#include <cmath>
using namespace std;

bool chinhPhuong(int x){
    int r=sqrt(x);
    return r*r==x;
}

int main(){
    int n;
    cout<<"Nhap n: ";
    cin>>n;
    int a[100];
    for(int i=0;i<n;i++) cin>>a[i];

    int tong=0, demAm=0;
    for(int i=0;i<n;i++){
        tong+=a[i];
        if(a[i]<0) demAm++;
    }

    cout<<"Tong="<<tong<<endl;
    cout<<"So am="<<demAm<<endl;

    cout<<"So chinh phuong: ";
    for(int i=0;i<n;i++)
        if(chinhPhuong(a[i])) cout<<a[i]<<" ";
    return 0;
}
