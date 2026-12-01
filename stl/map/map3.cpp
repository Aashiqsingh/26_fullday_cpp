#include<iostream>
#include<map>

using namespace std;

int main()
{
    map<string,string> m;
    m["gujarat"] = "gandhinagar";
    m["maharashtra"] = "mumbai";
    m["rajasthan"] = "jaipur";
    m["punjab"] = "chandigarh";

    for(auto it=m.begin();it!=m.end();it++)
    {
        cout<<it->first<<"\t\t"<<it->second<<endl;
    }
}