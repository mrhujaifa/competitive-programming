#include <bits/stdc++.h>

class Student
{
public:
    std::string nm;
    int cls;
    char sec;
    int ID;
    int math_marks;
    int eng_marks;

    Student(std::string name, int clas, char Sec, int id, int mathMarks, int engMarks)
    {
        this->nm = name;
        this->cls = clas;
        this->ID = id;
        this->math_marks = mathMarks;
        this->eng_marks = engMarks;
        this->sec = Sec;
    }
};

int main()
{
    int N;
    std::cin >> N;

    Student *student[N];

    for (int i = 0; i < N; i++)
    {
        std::string nm;
        int cls, ID, math_marks, eng_marks;
        char sec;

        std::cin >> nm >> cls >> sec >> ID >> math_marks >> eng_marks;

        student[i] = new Student(nm, cls, sec, ID, math_marks, eng_marks);
    }

    std::sort(student, student + N, [](Student *a, Student *b)
              {
    if (a->eng_marks != b->eng_marks)
        return a->eng_marks > b->eng_marks;

    if (a->math_marks != b->math_marks)
        return a->math_marks > b->math_marks;

    return a->ID < b->ID; });

    for (int i = 0; i < N; i++)
    {
        std::cout << student[i]->nm << " "
                  << student[i]->cls << " "
                  << student[i]->sec << " "
                  << student[i]->ID << " "
                  << student[i]->math_marks << " "
                  << student[i]->eng_marks << '\n';
    }

    for (int i = 0; i < N; i++)
    {
        delete student[i];
    }

    return 0;
}