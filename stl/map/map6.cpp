#include<iostream>
#include<map>
#include<list>

using namespace std;

int main()
{

    map<string,list<string>> m;
    m["india"].push_back("mumbai");
    m["india"].push_back("delhi");
    m["india"].push_back("banglore");

    m["pakistan"].push_back("karachi");
    m["pakistan"].push_back("lahore");
    m["pakistan"].push_back("lyari");

    m["china"].push_back("shenzhen");
    m["china"].push_back("beijing");
    m["china"].push_back("tibet");

    for(auto i:m)
    {
        // india : ["delhi","banglore","mumbai"]
        cout<<"country -> "<<i.first<<endl;
        for(auto j:i.second)
        {

            cout<<j<<" ";
        }
        cout<<endl;
    }

}
