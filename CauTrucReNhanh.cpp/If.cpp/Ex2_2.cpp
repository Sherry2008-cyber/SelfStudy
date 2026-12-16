// N có phải số vừa chia hết cho 3 vừa chia hết cho 5, true false//
#include<iostream>
using namespace std;
int main()
    {
        int N;
        cout<<"Nhap so N:"<<" ";
        cin>>N;
        if((N%3==0)&&(N%5==0))
            {
                cout<<"True";
            }
        else
            {
                cout<<"False";
            }
    }