//N chia hết cho 3 nhưng ko chia hết cho 7//
#include<iostream>
using namespace std;
int main()
    {
        int N;
        cout<<"Nhap so N:"<<" ";
        cin>>N;
        if((N%3==0)&&(N%7!=0))
            {
                cout<<"True";
            }
        else
            {
                cout<<"False";
            }
    }