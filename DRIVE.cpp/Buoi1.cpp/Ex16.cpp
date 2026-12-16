#include <iostream>
using namespace std;
int main()
    {
        long long nam;
        cout<<"Nhap nam: " <<" "; cin>>nam;
        if(nam<=0)
            {
                cout<<"INVALID";
            }
        else
            if ((nam%400==0)||(nam%4==0 && nam%100!=0))
                {
                    cout<<"Nam nhuan";
                }
            else
                {
                    cout<<"Khong nhuan";
                }    

            
    }