#include<iostream>
using namespace std;
class A
{
    public:
    static int x ;
    void function()
    {
        cout << "x :" << x << endl;
        x++;
    }
};
int A::x = 0;
int main()
{
    A obj1;
    obj1.x = 10;
    obj1.function();
    obj1.function();
    A obj2;
    obj2.function();
    obj2.function();
    obj2.function();
    obj1.function();
    return 0;
}