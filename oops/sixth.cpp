#include<iostream>
using namespace std;
class A
{
    public:
    int x ;
    void function()
    {
        cout << "x :" << x << endl;
        x ++;
    }
};
int main()
{
    A obj1;
    obj1.x = 100;
    obj1.function();
    obj1.function();
    A obj2;
    obj2.x = 200;
    obj2.function();
    obj2.function();
    return 0;
}