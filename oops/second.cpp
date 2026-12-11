#include<iostream>
#include<string>
using namespace std;
class student
{
    public:
    int age;
    string name;
    double *cgpa;
    student(int a,string n,double cg)
    {
        this->age = a;
        this->name = n;
        this->cgpa = new double;
        (*cgpa) = cg;
        cout << "\nCONSTRUCTOR";
    }
    void printInfo()
    {
        cout << "\n" << age << "\n" << name << "\n" << *cgpa;
    }
    student(student &object)
    {
        this->age = object.age;
        this->name = object.name;
        this->cgpa = new double;
        (*cgpa) = *(object.cgpa);
        cout << "\nCONSTRUCTOR 2";
    }
    ~student()
    {
        cout << "\nDestructor is called\n";
        delete cgpa;
    }
};
int main()
{
    student s1(18,"Dwarika Singh Ghimire",8.67);
    s1.printInfo();
    cout << endl << endl;
    student s2(s1);
    s2.printInfo();
    *(s1.cgpa) = 10;
    cout << endl << endl;
    s1.printInfo();
    s2.printInfo();
    return 0;
}