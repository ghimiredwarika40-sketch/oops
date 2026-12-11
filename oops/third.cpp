#include<iostream>
#include<string>
using namespace std;
class parent
{
    public:
    string name;
    int age;
    int salary;
    parent(string name,int age, int salary)
    {
        this->name = name;
        this->age = age;
        this->salary = salary;
        cout << "\nparent constructor";
    }
    ~parent()
    {
        cout << "\nparent destructor";
    }
};
class child : public parent
{
    public:
    int rollno;
    child(string name,int age,int salary,int rollno) : parent(name,age,salary)
    {
        this->rollno = rollno;
        cout << "\nchild constructor";
    }
    ~child()
    {
        cout << "\nchild destructor";
    }
    void printInfo()
    {
        cout << name << endl << age << endl << salary << endl << rollno;
    }
};
int main()
{
    child c1("Dwarika",18,25000,3);
    c1.printInfo();

    return 0;
}