#include<iostream>
#include<string>
using namespace std;
class student
{
    public:
    int age;
    string name;
    int cls;
    student()
    {
        cout << "\nHey i am constructor no parametrization";
    }
    student(int age, string name,int cls)
    {
        this->age = age;
        this->name = name;
        this->cls = cls;
        cout << "\nParametrized constructor";
    }
    void printInfo()
    {
        cout << endl << age << endl << name << endl << cls;
    }
    student(student &object)
    {
        this->age = object.age;
        this->name = object.name;
        this->cls = object.cls;
        cout << "\nCOPIED CONSTRUCTOR";
    }
};
int main()
{
    student s1(12,"DWARIKA SINGH GHIMRE",11);
    s1.printInfo();
    student s2(s1);
    s2.printInfo();
    return 0;
}