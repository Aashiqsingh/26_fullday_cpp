#include<iostream>
#include<typeinfo>
using namespace std;

// template<class T>
// class demo{
template<typename T> class demo{

    T a;

    public:

    void set(T data)
    {
        a = data;
    }

    void get()
    {
        cout<<"The value is "<<a<<endl;
        cout<<"The type is "<<typeid(a).name()<<endl;
    }

};

int main()
{
    demo<int> d1;
    d1.set(10);
    d1.get();

    demo<bool> d2;
    d2.set(true);
    d2.get();

    demo<float> d3;
    d3.set(10.5f);
    d3.get();

    demo<string> d4;
    d4.set("Hello");
    d4.get();
}