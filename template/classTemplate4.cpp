#include<iostream>
using namespace std;

template<typename T> class Test{
    T num1;
    T num2;

    public:

    Test(T a,T b)
    {
        num1 = a;
        num2 = b;
    }

    T maximum()
    {
        if(num1 > num2)
        {
            return num1;
        }
        else{
            return num2;
        }
    }
};

int main()
{
    Test<int> t1(12,14);
    cout<<"Maximum = "<<t1.maximum()<<endl;

    Test<float> t2(18.3,14.5);
    cout<<"Maximum = "<<t2.maximum()<<endl;

    Test<char> t3('E','A');
    cout<<"Maximum = "<<t3.maximum()<<endl;

    Test<string> t4("Hello","Hc");
    cout<<"Maximum = "<<t4.maximum()<<endl;
}