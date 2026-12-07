#include<iostream>
#include<typeinfo>
#include<string>

using namespace std;

template<class T> T sum(T a,T b)
{
    // cout<<"T : "<<typeid(T).name()<<endl;
    // return a+b;
    // cout<<typeid(a).name()<<endl;

    if(typeid(a) == typeid(int) && typeid(b) == typeid(int))
    {
        return a+b;
    }
    else{
        cout<<"a = "<<a<<endl;
        cout<<"b = "<<b<<endl;
        // return a + b;
    }
    
    // else
    // {
    //     return string(a)+string(b);
    // }
    
}

int main()
{
    // cout<<sum(1,2)<<endl;
    // cout<<sum(1.2,2.3)<<endl;
    // cout<<sum('a','b')<<endl;

    // cout<<sum(3,4)<<endl;
    // cout<<sum(4.5,6.7)<<endl;
    sum(string("hello"),string("world"));

    // return 0;
}