
#include <iostream>
#include <cmath>
using namespace std;

int main(){
    int n;
    double x;
    cout<<"Nhap n: ";
    cin>>n;
    cout<<"Nhap x: ";
    cin>>x;

    double S1=0,S2=0,S5=1,S6=1;
    int S3=0,S4=0;

    for(int i=1;i<=n;i++){
        S1+=1.0/i;
        S2+=1.0/(2*i);
        S3+=3*i;
        S4+=2*i+1;
        S5+=pow(-1,i)*pow(x,2*i)/tgamma(2*i+1);
        S6+=pow(x,i)/tgamma(i+1);
    }

    cout<<"S1="<<S1<<endl;
    cout<<"S2="<<S2<<endl;
    cout<<"S3="<<S3<<endl;
    cout<<"S4="<<S4<<endl;
    cout<<"S5="<<S5<<endl;
    cout<<"S6="<<S6<<endl;
    return 0;
}
