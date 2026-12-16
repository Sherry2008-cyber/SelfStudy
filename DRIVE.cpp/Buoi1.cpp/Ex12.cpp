/*
    Sn = -1 + 2 - 3 + 4 - 5 + 6 + .... + [(-1)^n]*n
*/

#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;
/*int main()
    {
        unsigned long long n, i;
        long long S=0;

        cout<<"Nhap so n:"<<" "; cin>>n;

        for(i=1; i<=n; ++i)
            {
                S=S+ (pow(-1,i)*i);
            }
        cout<<"Ket qua:"<<" "<<S;
    }
*/

/*
Lẻ: S= -1+2 -3+4 -5
    2 cặp và -5 => số cặp bằng n-1/2
    còn lại là -n
    TQ=>> Sn= (n-1)/2  -n

Chẵn: S= -1+2 -3+4 -5+6
      3 cặp => số cặp bằng n/2
      TQ=>> Sn= n/2  
*/

int main()
    {
        unsigned long long n;
        long long S=0;
        cout<<"Nhap n:"<<" "; cin>>n;
        if(n%2==0)
            {
                S=n/2;
            } 
        else 
            {
                S=((n-1)/2)-n;
            }
        
        cout<<"Ket qua la:"<<" "<<S;
    }