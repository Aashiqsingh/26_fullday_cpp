#include<iostream>
using namespace std;

template<class T,class U>
class Student{

    T name;
    U marks;

    public:

    void setData(T n,U m)
    {
        // this->name=n;
        // this->marks=m;
        name=n;
        marks=m;
    }

    void getData()
    {
        cout<<"Name: "<<name<<endl;
        cout<<"Marks: "<<marks<<endl;
    }
};

int main()
{
    Student<string,int> s1;
    s1.setData("Rahul",65);
    s1.getData();


    Student<string,float> s2;
    s2.setData("samir",88.78);
    s2.getData();
}