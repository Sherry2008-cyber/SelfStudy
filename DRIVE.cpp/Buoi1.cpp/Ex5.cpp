#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;
int main()
    {
        const float pi=3.14;
        int r;
        float chuvi,dientich;
        cout<<"Nhap so nguyen r"<<" "; cin>>r;
        chuvi=2*pi*r;
        dientich=pi*r*r;
        cout<<"Chu vi="<<" "<<fixed<<setprecision(2)<<chuvi<<" "<<"Dien tich="<<" "<<fixed<<setprecision(2)<<dientich;
        return(0);
    }