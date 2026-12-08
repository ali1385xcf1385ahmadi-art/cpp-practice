#ifndef STUDENT_H
#define STUDENT_H
#include <iostream>
#include "Point.h"

using namespace std;

class Student
{
    private:
    string name;
    string ID;
    Point *point[100]={NULL};
    public:
    Student(string name="unknown" , string ID="0000000000")
    {
        this->name=name;
        this->ID=ID;
    }
    void change_name(string name)
    {
        this->name=name;
    }
    void change_ID(string ID)
    {
        this->ID=ID;
    }
    bool add_point(float point , string lesson)
    {
        for(int i=0 ; i<100 ; i++)
        {
            if(this->point[i]==NULL)
            {
                this->point[i]=new Point(point , lesson);
                return 1;
            }
        }
        return 0;
    }
    float average()
    {
        float sum=0;
        int number=0;
        for(int i=0 ; i<100 ; i++)
        {
            if(this->point[i]!=NULL)
            {
                sum=sum+this->point[i]->get_point();
                number++;
            }
        }
        if(number==0)
        return 0;
        else
        return sum/number;
    }
    bool del_lesson(string name)
    {
        for(int i=0 ; i<100 ; i++)
        {
            if(point[i]!=NULL && name==this->point[i]->get_lesson())
            {
                delete this->point[i];
                this->point[i]=NULL;
                return 1;
            }
        }
        return 0;
    }
    void print()
    {
        cout<<"student_name: "<<this->name<<endl;
        cout<<"student_ID: "<<this->ID<<endl;
        for(int i=0 ; i<100 ; i++)
        {
            if(this->point[i]!=NULL)
            {
                cout<<"lesson_name: "<<this->point[i]->get_lesson()<<'\t'<<"lesson_point: "<<this->point[i]->get_point()<<endl;
            }
        }
        cout<<"current average: "<<this->average()<<endl;
    }
    bool change_point(float point , string lesson)
    {
        for(int i=0 ; i<100 ; i++)
        {
            if(lesson==this->point[i]->get_lesson())
            {
                if(point>=0 && point<=20)
                {
                    this->point[i]->change_point(point);
                    return 1;
                }
                else
                {
                    this->point[i]->change_point(0);
                    return 1;
                }
            }
        }
        return 0;
    }
    string get_name()
    {
        return this->name;
    }
    string get_ID()
    {
        return this->ID;
    }
    
};
#endif