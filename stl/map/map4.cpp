#include<iostream>
#include<map>

using namespace std;

int main()
{
    map<int,string> m1;

    for(int i=1;i<=5;i++)
    {
        cout<<"Enter name :";
        cin>>m1[i];

        m1.insert(pair<int,string>(i,m1[i]));
    }

    for(auto i:m1)
    {
        cout<<i.first<<" "<<i.second<<endl;
    }

}