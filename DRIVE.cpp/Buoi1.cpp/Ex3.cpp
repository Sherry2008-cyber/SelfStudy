#include <iostream>
#include <cmath>
using namespace std;
int main()
    {
        unsigned int a,b,c;
        int S;
        cout<<"Nhap so nguyen khong am a, b, c:"<<" "; cin>>a>>b>>c;
        S=a*(b+c)+b*(a+c);
        cout<<"Ket qua la:"<<" "<< S;
    }