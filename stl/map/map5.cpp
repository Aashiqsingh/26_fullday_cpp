#include<iostream>
#include<map>

using namespace std;

int main()
{
    map<int,int> m1;

    for(int i=1;i<=10;i++)
    {
       m1.insert(pair<int,int>(i,i*8)); 
    }

    for(auto i:m1)
    {
        cout<<"8 * "<<i.first<<" = "<<i.second<<endl;
    }
}