//N có phải là số chia hết cho 3 hoặc 7, đúng in "28tech" và "laptrinhC++", sai in "28tech.com.vn" và "Java"//
#include<iostream>
using namespace std;
int main()
    {
        int N;
        cout<<"Nhap so N:"<<" "; cin>>N;
        if((N%3==0)||(N%7==0))
            {
                cout<<"28tech"<<" "<<"laptrinhC++";
            }
        else
            {
                cout<<"28tech.com.vn"<<" "<<"Java";
            }
    }