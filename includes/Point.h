#ifndef POINT_H
#define POINT_H
#include <iostream>

using namespace std;

class Point
{
    private:
    float point;
    string lesson;
    public:
    Point(float point=0 , string lesson="not entered")
    {
        if(point>=0 && point<=20)
        {
            this->point=point;
        }
        else
        {
            this->point=0;
        }
        this->lesson=lesson;
    }
    void change_lesson(string lesson)
    {
        this->lesson=lesson;
    }
    void change_point(float point)
    {
        this->point=point;
    }
    float get_point()
    {
        return this->point;
    }
    string get_lesson()
    {
        return this->lesson;
    }
};
#endif