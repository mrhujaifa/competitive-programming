
#include <bits/stdc++.h>

class Student
{
public:
    std::string name;
    int Cls;
    char Sec;
    int ID;

    Student(std::string name, int cls, char sec, int id)
    {
        this->name = name;
        this->Cls = cls;
        this->Sec = sec;
        this->ID = id;
    }

    void print()
    {
        std::cout << name << " " << Cls << " "
                  << Sec << " " << ID << '\n';
    }
};

int main()
{
    int n;
    std::cin >> n;

    Student *p[n];
    char s[n];

    for (int i = 0; i < n; i++)
    {
        std::string name;
        int cls, ID;
        char sec;

        std::cin >> name >> cls >> sec >> ID;

        p[i] = new Student(name, cls, sec, ID);
        s[i] = p[i]->Sec;
    }

    std::reverse(s, s + n);

    for (int i = 0; i < n; i++)
    {
        p[i]->Sec = s[i];

        p[i]->print();

        delete p[i];
    }

    return 0;
}
