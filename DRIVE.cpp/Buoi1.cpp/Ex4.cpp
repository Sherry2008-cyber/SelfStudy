#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;
int main()
    {
        int a,b,tong,hieu,tich;
        float thuong;
        cout<<"Nhap so a"<<" "; cin>>a;
        cout<<"Nhap so b"<<" "; cin>>b;
        tong=a+b;
        hieu=a-b;
        tich=a*b;
        thuong=(float)a/b;
        cout<<"Ket qua lan luot la"<<" "<<tong<<" "<<hieu<<" "<<tich<<" "<<fixed<<setprecision(2)<<thuong;
    }