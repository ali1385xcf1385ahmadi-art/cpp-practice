#ifndef STUDENTMANAGER_H
#define STUDENTMANAGER_H
#include <iostream>
#include <vector>
#include "Student.h"

using namespace std;

class StudentManager
{
    public:
    vector <Student*> student;
    bool add_student(string name , string ID)
    {
        for(int i=0 ; i<student.size() ; i++)
        {
            if(student[i]->get_ID()==ID)
            {
                return 0;
            }
        }
        student.push_back(new Student(name , ID));
        return 1;
    }
    bool remove_student(string ID)
    {
        for(int i=0 ; i<student.size() ; i++)
        {
            if(student[i]->get_ID()==ID)
            {
                delete student[i];
                student.erase(student.begin()+i);
                return 1;
            }
        }
        return 0;
    }
    int search_student(string ID)
    {
        for(int i=0 ; i<student.size() ; i++)
        {
            if(student[i]->get_ID()==ID)
            {
                return i;
            }
        }
        return -1;
    }
    void print()
    {
        for(int i=0 ; i<student.size() ; i++)
        {
            student[i]->print();
        }
    }
};
#endif