#include<iostream>
#include<map>

using namespace std;

int main()
{
    map<string,string> m;

    m["class1"] = "A";
    m["class2"] = "B";
    m["class3"] = "C";
    m["class4"] = "D";
    m["class5"] = "E";


    // m.find("class1") != m.end() ? cout<<"Found.." : cout<<"Not found..";

    auto f = m.find("class1");
    // cout<<f->first<<" "<<f->second;


    m.erase("class1");

    for(auto i:m)
    {
        cout<<i.first<<" "<<i.second<<endl;
    }

    m.clear();

    cout<<"After clear..";

    for(auto i:m)
    {
        cout<<i.first<<" "<<i.second<<endl;
    }



    // for(auto i:m)
    // {
    //     cout<<i.first<<" "<<i.second<<endl;
    // }

    // for(auto it=m.begin();it!=m.end();it++)
    // {
    //     cout<<it->first<<" "<<it->second<<endl;
    // }


}