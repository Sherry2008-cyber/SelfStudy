/*

*/
#include<iostream>
#include<cmath>
using namespace std;
int main()
   /* {
        unsigned long long a,b,c;
        cout<<"Nhap so a,b:"<<" "; cin>>a>>b;
        c=(a/b)*b;
        cout<<"So can tim:"<<" "<<c;
    }
    */
    {
        unsigned long long a,b;
        cout<<"Nhap so a,b:"<<" ";
        cin>>a>>b;
        unsigned long long i=b;
        while(i+b<=a)
            {
                i=i+b;
            }
        cout<<"Ket qua"<<" "<<i;
        return 0;
    }    