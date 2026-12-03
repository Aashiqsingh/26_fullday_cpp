#include<iostream>
#include<list>
#include<map>

using namespace std;

int main()
{

    map<string,list<string>> m;

    for(int i=0;i<3;i++)
    {
        string std;
        cout<<"Enter standard :";
        cin>>std;

        for(int i=0;i<3;i++)
        {
            string name;
            cout<<"Enter student name :";
            cin>>name;

            m[std].push_back(name);
        }
    }

    // for(auto i:m)
    // {
    //     cout<<"standard -> "<<i.first<<" :";

    //     for(auto j:i.second)
    //     {
    //         cout<<j<<" ";
    //     }
    //     cout<<endl;
    // }

    for(auto it=m.begin();it!=m.end();it++)
    {
        cout<<it->first<<" :";
        for(auto i=it->second.begin();i!=it->second.end();i++)
        {
            cout<<*i<<" ";
        }
        cout<<endl;
    }
    


}