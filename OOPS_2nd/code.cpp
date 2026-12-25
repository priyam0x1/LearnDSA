#include <iostream>
using namespace std;

class Student
{
private:
    string name;

public:
    float cgpa;

    void getPercentage()
    {
        cout << cgpa * 10 << "% \n";
    }
};

int main()
{
    Student s1;
    s1.cgpa = 9;
    cout << s1.cgpa << " \n";
    s1.getPercentage();
    return 0;
}