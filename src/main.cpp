#include <iostream>
#include "../includes/StudentManager.h"

void white()
{
    cout << "\033[37m";
}
void blue()
{
    cout << "\033[34m";
}
void red()
{
    cout << "\033[31m";
}

void green()
{
    cout << "\033[32m";
}

void yellow()
{
    cout << "\033[33m";
}
void bg_red()
{
    cout << "\033[41m";
}

void bg_green()
{
    cout << "\033[42m";
}

void bg_blue()
{
    cout << "\033[44m";
}

void bg_black()
{
    cout << "\033[40m";
}
void reset_color()
{
    cout << "\033[0m";
}

using namespace std;

int main() {
    StudentManager S;
    int x , ID;
    string y,z;
    while(true)
    {
        bool check_ID=true;
        white();
        cout<<"please choose what do you whant to do."<<endl;
        blue();
        cout<<"press 1 to add new student"<<endl;
        cout<<"press 2 to delete a student from list"<<endl;
        cout<<"press 3 to prtint all the list"<<endl;
        cout<<"press 4 to edit a student"<<endl;
        reset_color();
        cin>>x;
        system("cls");
        if(x==1)
        {
            while(true)
            {
                white();
                cout<<"adding new student"<<endl;
                blue();
                cout<<"please enter Student_name: ";
                cin>>y;
                cout<<"please enter Student_ID: ";
                yellow();
                cout<<"(POINT: the ID must be new) ";
                cin>>z;
                if(S.add_student(y , z))
                {
                    green();
                    cout<<"successefully added"<<endl;
                    white();
                    cout<<"enter any to continue"<<endl;
                    cin>>x;
                    system("cls");
                    break;
                }
                else
                {
                    red();
                    cout<<"This ID is a duplicate. press 1 to try again or press 2 to back to menu"<<endl;
                    reset_color();
                    cin>>x;
                    system("cls");
                    if(x==2)
                    {
                        break;
                    }
                }
            }
        }
        if(x==2)
        {
            while(true)
            {
                white();
                cout<<"deleting a student frome list"<<endl;
                blue();
                cout<<"enter the ID of student"<<endl;
                cin>>y;
                if(S.remove_student(y))
                {
                    green();
                    cout<<"successefully deleted"<<endl;
                    white();
                    cout<<"enter any to continue"<<endl;
                    cin>>x;
                    system("cls");
                    break;
                }
                else
                {
                   red();
                    cout<<"NOT found. press 1 to try again"<<endl;
                    reset_color();
                    cin>>x;
                    system("cls");
                    if(x==2)
                    {
                        break;
                    }
                }
            }
        }
        if(x==3)
        {
            S.print();
            blue();
            cout<<"enter any to continue: "<<endl;
            cin>>x;
            system("cls");
            reset_color();
        }
        if(x==4)
        {
            while(true)
            {
                white();
                cout<<"editing student"<<endl;
                while(check_ID)
                {
                    blue();
                    cout<<"enter the ID of student"<<endl;
                    cin>>y;
                    if(S.search_student(y)==-1)
                    {
                        system("cls");
                        red();
                        cout<<"wrong user ID"<<endl;
                        reset_color();
                    }
                    else
                    {
                        ID=S.search_student(y);
                        check_ID=false;
                        break;
                    }
                }
                system("cls");
                white();
                cout<<"editing student"<<endl;
                blue();
                cout<<"press 1 to add new point"<<endl;
                cout<<"press 2 to remove a point"<<endl;
                cout<<"press 3 to print all the points"<<endl;
                cout<<"press 4 to change a point"<<endl;
                cout<<"press 5 to back"<<endl;
                cin>>x;
                system("cls");
                if(x==1)
                {
                    while(true)
                    {
                        white();
                        cout<<"adding new point"<<endl;
                        blue();
                        cout<<"enter lesson: ";
                        cin>>y;
                        cout<<"enter point: ";
                        cin>>x;
                        if(S.student[ID]->add_point(x , y))
                        {
                            green();
                            cout<<"successefuly added"<<endl;
                            blue();
                            cout<<"enter any key to continue"<<endl;
                            cin>>x;
                            system("cls");
                            reset_color();
                            break;
                        }
                        else
                        {
                            red();
                            cout<<"no more space"<<endl;
                            blue();
                            cout<<"enter any key to continue"<<endl;
                            cin>>x;
                            system("cls");
                            reset_color();
                            break;
                        }
                    }
                }
                if(x==2)
                {
                    white();
                    cout<<"deleting a point"<<endl;
                    blue();
                    cout<<"enter lesson: ";
                    cin>>y;
                    if(S.student[ID]->del_lesson(y))
                    {
                        if(S.student[ID]->add_point(x , y))
                        {
                            green();
                            cout<<"successefuly deleted"<<endl;
                            blue();
                            cout<<"enter any key to continue"<<endl;
                            cin>>x;
                            system("cls");
                            reset_color();
                            break;
                        }
                        else
                        {
                            red();
                            cout<<"NOT found"<<endl;
                            blue();
                            cout<<"enter any key to continue"<<endl;
                            cin>>x;
                            system("cls");
                            reset_color();
                            break;
                        }
                    }
                }
                if(x==3)
                {
                    S.student[ID]->print();
                    blue();
                    cout<<"press any key to continue"<<endl;
                    cin>>x;
                    system("cls");
                    reset_color();
                }
                if(x==4)
                {
                    white();
                    cout<<"edditing a point"<<endl;
                    blue();
                    cout<<"enter the lesson"<<endl;
                    cin>>y;
                    cout<<"enter new point"<<endl;
                    cin>>x;
                    if(S.student[ID]->change_point(x , y))
                    {
                        green();
                        cout<<"successefuly changed"<<endl;
                        blue();
                        cout<<"enter any key to continue"<<endl;
                        cin>>x;
                        system("cls");
                        reset_color();
                        break;
                    }
                    else
                    {
                        red();
                        cout<<"NOT found"<<endl;
                        blue();
                        cout<<"enter any key to continue"<<endl;
                        cin>>x;
                        system("cls");
                        reset_color();
                        break;
                    }
                }
                if(x==5)
                {
                    break;
                }
            }
        }
    }
    return 0;
}