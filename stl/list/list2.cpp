#include<iostream>
#include<vector>
#include<list>

using namespace std;

int main()
{
    // vector<int> vec; // empty vector of integer
    // // vector<int> v1(5) = {1,2,3,4,5}; // vector of size 5 with default values
    // vector<int> v1(5); 
    // v1 = {1,22,3,4,5}; // vector of size 5 with default values

    // cout<<v1.front()<<endl;
    // cout<<v1.back()<<endl;

    list<int> list; // empty list of integer
    list.push_back(10);
    list.push_front(5);
    list.push_back(20);
    list.push_front(30);
    list.push_back(10);
    list.push_front(10);

    for(auto i:list)
    {
        cout<<i<<" ";
    }
    cout<<endl;
    // list.pop_back();
    // list.pop_front();
    
    // list.insert(list.begin(),100);
    // list.insert(list.end(),100);

    // list.remove(10);
    // list.erase(list.begin());
    // list.reverse();
    // list.clear();
    // list.sort();
    


    for(auto i:list)
    {
        cout<<i<<" ";
    }

    
    
}