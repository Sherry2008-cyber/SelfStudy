//N có phải là số có 2 chữ số và có chữ tận cùng là một số nguyên tố//
#include <iostream>
using namespace std;
int main ()
    {
        int N,r;
        cout<<"Nhap so N: "<<" ";
        cin>>N;
        r=N%10;
        if ((N>=10 && N<=99)&&((r%2==0)||(r%3==0)||(r%5==0)||(r%7==0)))
            {
                cout<<"True";
            }
        else
            {
                cout<<"False";
            }

    }