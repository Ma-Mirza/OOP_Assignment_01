#pragma once
#include<iostream>
using namespace std;
class student {

	//Encapsulation of private data members(hiding data members from outside access) 
private:
    string name;
    int age;
    string roll_no;
    float gpa;
public:
	//Defaullt Constructor automatically sets the data members to default values
    student();

	//Parameterized Constructor to initialize data members with user defined values
    student(string n, int a, string r, float g);

	//setter functions to set the values of private data members
    void setname(string n);
    void setage(int a);
    void setroll_no(string r);
    void setgpa(float g);

	//getter functions to get the values of private data members
    string getname();
    int getage();
    string getroll_no();
    float getgpa();


	//Function to display student details
    void getdata();

	//Function to determine the grade based on gpa
    void grade(float g);

	//Destructor
    ~student();
};