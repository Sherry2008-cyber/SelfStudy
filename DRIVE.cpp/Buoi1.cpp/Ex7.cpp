#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;
int main()
    {
        long long C;
        double F;

        cout<<"Nhap do C:"<<" ";
        cin>>C;
        F=(C*(9.0/5))+32;
        cout<<"Do F:"<<" "<<fixed<<setprecision(2)<<F;
    }
