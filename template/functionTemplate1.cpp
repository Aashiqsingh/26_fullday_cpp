#include<iostream>
#include<string>
#include<typeinfo>
using namespace std;


template<class T>
void add(T a,T b)
{
    // cout<<a+b<<endl;
    // cout<<a<<" "<<b<<endl;
    // string str = string(a)+string(b);
    // cout<<str<<endl;

    cout<<typeid(a).name()<<endl;
    cout<<typeid(T).name()<<endl;
}


int main()
{
    // float a = 5.5,b=3.5'
    // add(5,3);
    // add(5.5f,3.3f);
    // add(5,6.8); // error
    // add("shree","ram");
    add("s","r");
}