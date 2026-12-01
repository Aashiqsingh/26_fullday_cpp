#include<iostream>
#include<map>

using namespace std;

int main()
{
    map<int,float> m1 = {
        {1,80.55},
        {2,90.78},
        {3,67.45}
    };

    // for(auto it=m1.begin();it!=m1.end();it++)
    // {
    //     cout<<it->first<<" "<<it->second<<endl;
    // }

    for(auto i:m1)
    {
        cout<<i.first<<" "<<i.second<<endl;
    }
}