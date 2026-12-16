//Khởi tạo,duyệt//
#include<iostream>
using namespace std;
int main() 
    {
        /*Khai báo
        int a[80];
        int b[5]={1,2,3,4,5};
        char c[5]={'q','ư','e','r','t'};
        */

        /*Duyệt mảng*/

        {   int i,n=10;
            int a[10]={1,2,3,4,5,6,7,8,9,10};

             cout<<"Duyet thuan:"<<" ";
            for(i=0; i<n; i++)
                {
                     cout<<a[i]<<" ";
                }
        }
        cout<<"\n";
        {
            int i,n=10;
            int a[10]={1,2,3,4,5,6,7,8,9,10};
            cout<<"Duyet nguoc:"<<" ";
             for(i=n-1; i>=0; i--) 
                {
                    cout<<a[i]<<" ";
                }
        }
        cout<<"\n";
        {
            int i,n=9;
            char arr[9]={'l','k','q','a','t','t','t','A','1'};
            cout<<"Duyet ki tu: "<<" ";
            for(i=0; i<9; i++)
                {
                    cout<<arr[i]<<" ";
                }
        }
    }