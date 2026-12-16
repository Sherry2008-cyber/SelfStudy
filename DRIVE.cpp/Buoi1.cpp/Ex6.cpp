#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;
int main ()
    {
        long long x1,x2,y1,y2,dx,dy;
        double kc;
        cout<<"Nhap toa do x1, x2, y1, y2:"; cin>>x1>>x2>>y1>>y2;
        dx=x1-x2;
        dy=y1-y2;
        kc=sqrt(dx*dx+dy*dy);
        cout<<"Khoang cach bang="<<" "<<fixed<<setprecision(2)<<kc;


    }