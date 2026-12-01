#include<iostream>
#include<map>

using namespace std;

int main()
{
    // map<int,string> m1 = {
    //     {1,"Hello"},
    //     {2,"Good"},
    //     {3,"Morning"}
    // };

    map<int,string> m1;
    m1[1] = "pranshu";
    m1[2] = "Rudra";
    m1[3] = "Rohit";
    m1[4] = "mohit";


    m1[3] = "Rohit Kumar";

    for(auto i:m1)
    {
        cout<<i.first<<" "<<i.second<<endl;
    }
}