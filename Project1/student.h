#pragma once
#include<iostream>
using namespace std;
class student {
private:
    string name;
    int age;
    string roll_no;
    float gpa;
public:
    student();
    student(string n, int a, string r, float g);

    void setname(string n);
    void setage(int a);
    void setroll_no(string r);
    void setgpa(float g);

    string getname();
    int getage();
    string getroll_no();
    float getgpa();

    void getdata();

    void grade(float g);

    ~student();
};