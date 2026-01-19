
#include <iostream>
#include <string>
using namespace std;

struct SinhVien{
    string maSV, hoTen, lop;
    float diem;
};

int main(){
    SinhVien sv;
    getline(cin, sv.maSV);
    getline(cin, sv.hoTen);
    getline(cin, sv.lop);
    cin>>sv.diem;

    cout<<sv.maSV<<" "<<sv.hoTen<<" "<<sv.lop<<" "<<sv.diem;
    return 0;
}
