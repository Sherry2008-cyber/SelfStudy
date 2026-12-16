#include <iostream>
using namespace std;
int main()
    {
        int a, b;
        int thuong, du;

        cout<<"Nhap so a"<<" "; cin>>a;
        cout<<"Nhap so b"<<" "; cin>>b;
        thuong=a/b;
        du=a%b;
        cout<<"Ket qua phep chia lay phan nguyen la:"<<" "<< thuong<<", phan du la"<<" "<<du;
    }