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

class C : public B
{
public:
    void getC()
    {
        cout << "C class call\n";
    }
};

int main()
{
    C obj;

    obj.getA();
    obj.getB();
    obj.getC();

    return 0;
}