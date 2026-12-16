//N là số lớn hơn 30 và nhỏ hơn 50, đúng in 1 sai in 0//
#include<iostream>
using namespace std;
int main()
    {
        int N;
        cout<<"Nhap so N:"<<" ";
        cin>>N;
        if((N>30)&&(N<50))
            {
                cout<<"True";
            }
        else
            {
                cout<<"False";
            }
    }