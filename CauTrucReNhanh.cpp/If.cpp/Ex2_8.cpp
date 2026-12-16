//N có phải là số không vượt quá 100 và chia hết cho 23?//
#include<iostream>
using namespace std;
int main()
    {
        int N;
        cout<<"Nhap so N: "<<" ";
        cin>>N;
        if((N<=100)&&(N%23==0))
            {
                cout<<"True";
            }
        else
            {
                cout<<"False";
            }
    }