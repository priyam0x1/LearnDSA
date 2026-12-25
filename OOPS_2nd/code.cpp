#include <iostream>
using namespace std;

class Student
{
private:
    string name;
    float cgpa;

public:
    void getPercentage()
    {
        cout << cgpa * 10 << "% \n";
    }

    void setName(string newNname)
    {
        name = newNname;
    }

    void setCgpa(float newVal)
    {
        cgpa = newVal;
    }

    string getName()
    {
        return name;
    }

    float getCgpa()
    {
        return cgpa;
    }
};

int main()
{
    Student s1;
    s1.setName("Priyam");
    s1.setCgpa(8);
    cout << s1.getName() << endl;
    cout << s1.getCgpa() << endl;
    s1.getPercentage();
    return 0;
}