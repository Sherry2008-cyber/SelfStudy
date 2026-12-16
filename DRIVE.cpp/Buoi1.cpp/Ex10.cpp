/*
    Sn=1/(1+2)+...1/n*(n+1)
*/
#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;
int main()
    {
        unsigned long long n,i;
        double S=0.0;
        cout<<"Nhap so n:"<<""; cin>>n;

        for(i=1; i<=n; ++i)
            {
                S=S+(1.0/(i*(i+1))); 
            }
        
        cout<<"Ket qua"<<" "<<fixed<<setprecision(2)<<S;    
    }
