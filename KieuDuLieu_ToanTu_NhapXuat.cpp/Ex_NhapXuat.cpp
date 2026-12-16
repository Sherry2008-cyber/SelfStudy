#include <iostream>
#include <string>
using namespace std;
int main()
    {
        int ngay, thang, nam;
        string hovaten;

        cout<<"Nhap ho va ten: "; getline(cin, hovaten);
        cout<<"Nhap ngay sinh: "; cin>>ngay>>thang>>nam;

        cout<<"Thong tin khach hang \n"<<"Ho va ten"<<hovaten<<"\n"<<"Ngay sinh"<<ngay<<"/"<<thang<<"/"<<nam<<endl;
    }