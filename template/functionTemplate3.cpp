#include<iostream>

using namespace std;

template<class T,class U> 
void demo(T a,U b)
{
    cout<<a+b<<endl;
}

int main()
{
    // demo(10,20.20);
    demo(string("10"),string("ram"));
}