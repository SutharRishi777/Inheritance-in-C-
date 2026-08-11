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

class B : public A
{
public:
    void getB()
    {
        cout << "B class call\n";
    }
};

class C : public A
{
public:
    void getC()
    {
        cout << "C class call\n";
    }
};

int main()
{
    B obj1;
    C obj2;

    obj1.getA();
    obj1.getB();

    obj2.getA();
    obj2.getC();

    return 0;
}