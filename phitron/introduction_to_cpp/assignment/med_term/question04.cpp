#include <iostream>
#include <algorithm>
#include <string.h>

class Student
{

public:
    int ID;
    char Name[101];
    char Section;
    int TotalMarks;

    Student(int id, char name[101], char section, int totalMakrs)
    {
        this->ID = id;
        strcpy(this->Name, name);
        this->Section = section;
        this->TotalMarks = totalMakrs;
    }
};

int main()
{
    int T = 0;
    std::cin >> T;

    for (int i = 0; i < T; i++)
    {
        int maxMark = 0;
        Student *maxStudent = nullptr;

        for (int j = 0; j < 3; j++) // how many test case
        {
            int id, totalMarks;
            char name[101], section;

            // input 3 testcase 
            std::cin >> id >> name >> section >> totalMarks;

            Student *std = new Student(id, name, section, totalMarks);

            // print all student test case
            // std::cout << std->ID << " "
            //           << std->Name << " "
            //           << std->Section << " "
            //           << std->TotalMarks << '\n';

            maxMark = std::max(maxMark, std->TotalMarks); // max mark

            // check small student ID,  max marks
            if (maxStudent == nullptr ||
                std->TotalMarks > maxStudent->TotalMarks ||
                std->TotalMarks == maxStudent->TotalMarks &&
                    std->ID < maxStudent->ID)
            {
                maxStudent = std;
            }
        }
        // print max student data from class
        std::cout << maxStudent->ID << " "
                  << maxStudent->Name << " "
                  << maxStudent->Section << " "
                  << maxStudent->TotalMarks << std::endl;
    }

    return 0;
}