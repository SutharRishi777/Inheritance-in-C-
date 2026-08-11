#include<iostream>
using namespace std;

class parent
{
public:
    void parentfun()
    {
        cout << "Parent class call\n";
    }
};

class child : public parent
{
public:
    void childfun()
    {
        cout << "Child class call\n";
    }
};

int main()
{
    child obj;

    obj.parentfun();
    obj.childfun();

    return 0;
}