/*
    S=2+4+6+...2*n
*/
#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;
int main()
    {
        unsigned long long n, i, S=0;

        cout<<"Nhap so n:"<<" "; cin>>n;

        for(i=1; i<=n; ++i)
            {
                S=S+2*i;
            }
        cout<<"Ket qua:"<<" "<<S;    
    }