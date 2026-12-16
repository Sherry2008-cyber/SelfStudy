//N có phải là số chẵn//
#include<iostream>
using namespace std;
int main ()
    {
        int N;
        cout<<"Nhap so N:"<<" ";
        cin>>N;
        if (N%2==0)
            {
                cout<<N<<" "<<"la so chan";
            }
        else 
            {
                cout<<N<<" "<<"la so le";
            }
    }