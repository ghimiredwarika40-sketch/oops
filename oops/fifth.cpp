#include<iostream>
using namespace std;
void function()
{
    static int x = 0; //initialized and created once
     cout << "x :" << x << endl;
    x++;
}
int main()
{
    function();
    function();
    function();
    function();
    function();
    function();
    return 0;
}