#include <iostream>
#include <cmath>
using namespace std;
int main()
    {
        long long i,S=0,n;
        cout<<"Nhap so n:"<<" ";cin>>n;    
        for(i=1; i<=n; ++i)
            {
                S=S+i*i;
            }
        cout<<"Ket qua="<<""<<S;
        return 0;    
    }
