#include<iostream>

using namespace std;


template<class T,class U,class V>class Calculator{
    T a,b;

    public:
    // Calculator(T a,T b)
    // {
    //     this->a = a;
    //     this->b = b;
    // }
     Calculator(T a,U b,V c)
    {
        this->a = a;
        this->b = b;
    }

    T calculate()
    {
        return a*b;
    }
};



int main()
{
    // Calculator<int> c1(5,6);
    // cout<<c1.calculate()<<endl;

    // Calculator<float> c2(5.5,6.5);
    // // cout<<c2.calculate()<<endl;

    // // int x = c2.calculate();
    // // cout<<x<<endl;

    // Calculator<> c3(5.5,6,true);
    // cout<<c3.calculate()<<endl;

    // Calculator<string> c3("Hello","World");
    // cout<<c3.calculate()<<endl;

    Calculator<int,float,char>
}