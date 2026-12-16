//Nhập mảng từ bàn phím//
#include<iostream>
using namespace std;
int main()
    {
        {
            int n,i;
            cout<<"Nhap pham vi mang:"<<" ";
            cin>>n; 
            int a[n];


            for(i=0; i<n; i++)
                {
                    cout<<"a["<<i<<"]="<<" ";
                    cin>>a[i];
                }
            
            cout<<"Duyet mang: "<<"\n";
            for(i=0; i<n; i++)
                {
                    cout<<"a["<<i<<"]="<<a[i]<<"\n";
                }
        }
    }