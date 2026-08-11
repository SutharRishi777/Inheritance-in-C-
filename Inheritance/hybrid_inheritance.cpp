#include<iostream>
using namespace std;

class A
{
public:
    void getA()
    {
        cout << "A class call\n";
    }
};

class B:public A
{
public:
    void getB()
    {
        cout << "B class call\n";
    }
};

class C:public A
{
public:
    void getC()
    {
        cout << "C class call\n";
    }
};

class D:public B
{
public:
    void getD()
    {
        cout << "D class call\n";
    }
};

int main()
{
    D obj;

    obj.getB();
    obj.getD();
    obj.getA(); 
    

    return 0;
}