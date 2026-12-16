/* -Cấp số cộng u1=1, d=1
    Un=u1+d(n-1) => Un=1+1(n-1)
    Sn=(n(Un+U1))/2=(n(u1+d(n-1)+u1))/2=(n(1+n-1+1))/2=(n(n+1))/2
*/
#include <iostream>
#include <cmath>
using namespace std;
int main()
    {
        long long n, S;
        cout<<"Nhap so n:"<<" ";
        cin>>n;
        S=(n*(n+1))/2;
        cout<<"Tong S: "<<" "<<S;
    }