#include <iostream>
using namespace std;

class Student
{
    char* name;
    int age;
public:
    Student()
    {
        name = nullptr;
        age = 0;
        cout << "Defaul constructor" << endl;
    }
    Student(const char* Name, int Age)
    {
        name = new char[strlen(Name) + 1];
        strcpy_s(name, strlen(Name) + 1, Name);
        age = Age;
        cout << "Constructor by 2 params" << endl;
    }

    void SetName(const char* ptr)
    {

    }

    void Input()
    {
        char buff[20];
        cout << "Enter name -> ";
        cin >> buff;

        delete[] name;


        name = new char[strlen(buff) + 1];
        strcpy_s(name, strlen(buff) + 1, buff);

        cout << "Enter age -> ";
        cin >> age;
    }

    void Print()
    {
        cout << "Name: " << name << " Age: " << age << endl;
    }
    ~Student()
    {
        if (name != nullptr)
        {
            delete[] name;
        }
        cout << "Destructor" << endl;
    }
};

int main()
{


    Student** students = new Student * [2];

    students[0] = new Student("Nick", 27);
    students[1] = new Student("Bill", 27);

    for (size_t i = 0; i < 2; i++)
    {
        students[i]->Print();
    }

    for (size_t i = 0; i < 2; i++)
    {
        delete students[i];
    }
    delete[] students;
}
