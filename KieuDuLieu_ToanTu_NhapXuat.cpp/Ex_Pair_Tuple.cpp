#include<iostream>
#include<utility>
using namespace std;
int main()
    {
        pair<int, int> a={3,4};
        pair<string, int> b={"quyen",20092008};
        cout<<a.first<<" "<<a.second<<endl;
        cout<<b.first<<" "<<b.second<<endl;

        tuple<string, int, int, string> c = make_tuple("LyKimQuyen", 2009, 2008, "CICT");
        cout<<get<0>(c)<<endl;
        cout<<get<1>(c)<<endl;
        cout<<get<2>(c)<<endl;
        cout<<get<3>(c)<<endl;

        pair<int, pair<int, char>> cap={28,{20,'@'}};
        cout<<cap.first<<" "<<cap.second.first<<" "<<cap.second.second<<endl;

        pair<int, int> p={22, 23};
        pair<int, int> pp=p;
        cout<<pp.first<<" "<<pp.second<<endl;

        pair<int, int> p1={1, 2};
        pair<int, int> p2={3, 4};
        cout<< boolalpha <<(p1==p2)<<endl;
        cout<< boolalpha <<(p1!=p2)<<endl;
        cout<< boolalpha <<(p1<p2)<<endl;
        cout<< boolalpha <<(p1>p2)<<endl;

        pair<int, int> p4={1, 2};
        pair<int, int> p5={3, 4};
        p4.swap(p5);
        cout<<"Sau khi swap"<<endl;
        cout<<p4.first<<" "<<p4.second<<endl;
        cout<<p5.first<<" "<<p5.second<<endl;

    }