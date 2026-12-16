#include <iostream>
using namespace std;
int main()
    {
       /* unsigned long long a,b,c;
        //Chia hết cho b nhỏ nhất và lớn hơn hoặc bằng a//
        cout<<"Nhap a,b:"<<" "; cin>>a>>b;
        c=((a+b-1)/b)*b;
        cout<<"Ket qua:"<<" "<<c;
        return 0;
       */  
        unsigned long long a,b;
        cout<<"Nhap a,b:"<<" "; cin>>a>>b;
        unsigned long long i=b;
        while(i<a)
            {
                i=i+b;
            }
            cout<<"Ket qua: "<<" "<<i;
                
            
    }