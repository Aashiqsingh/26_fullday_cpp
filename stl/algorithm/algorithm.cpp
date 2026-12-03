#include<iostream>
#include<algorithm>
#include<vector>

using namespace std;

int main()
{
    // int a[] = {88,34,23,56,76};

    // sort(a,a+5);
    // for(int i=0;i<5;i++)
    // {
    //     cout<<a[i]<<" ";
    // }

    // vector<int> a = {88,34,23,56,76};
    // // sort(a.begin(),a.end());
    // // sort(a.rbegin(),a.rend());
    // sort(a.begin(),a.end(),greater<int>());
    // for(auto i:a)
    // {
    //     cout<<i<<" ";
    // }


    vector<string> v = {"om","rahul","dog","cat"};

    // sort(v.begin(),v.end());
    // sort(v.begin(),v.end(),greater<string>());
    sort(v.rbegin(),v.rend());

    for(auto i:v)
    {
        cout<<i<<" ";
    }


}