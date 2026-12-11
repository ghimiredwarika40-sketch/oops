#include <iostream>
#include <string>
using namespace std;
class Teacher
{
    private:
    int salary;
    public:
    string name; // properties or attributes
    string department; // properties or attributes
    void changeDepartment(string newDepartment)// methods or member functions
    {
        department = newDepartment;
    }
    void setSalary(int s)// methods or member functions
    {
        salary = s;
    }
    int getSalary()// methods or member functions
    {
        return salary;
    }
    Teacher (string n, string d)
    {
        name = n;
        department =d; 
        cout << "HELLO I AM CONSTRUCTOR WHICH IS CALLED\n";
    }
    void printInfo()
    {
        cout << name << "\n" << department;
    }
};
int main()
{
    Teacher t1("Dwarika Singh Ghimire","ComputerScience");
    t1.printInfo();
    return 0;
}