#include "student.h"

//Defaullt Constructor automatically sets the data members to default values
student::student() {
    name = "Unknown";
    age = 0;
    roll_no = "Not_Assigned";
    gpa = -1;
}

//Parameterized Constructor to initialize data members with user defined values
student::student(string n, int a, string r, float g) {
    name = n;
    age = a;
    roll_no = r;
    gpa = g;
}

//Definition of setter  functions
void student::setname(string n) {
    name = n;
}
void student::setage(int a) {
    age = a;
}
void student::setroll_no(string r) {
    roll_no = r;
}
void student::setgpa(float g) {
    gpa = g;
}

//Definition of getter functions
string student::getname() {
    return name;
}
int student::getage() {
    if (age >= 15 || age==0) {
        return age;
    }
    else {
        return 0;
    }   
}
string student::getroll_no() {
    return roll_no;
}
float student::getgpa() {
    if(gpa>=0.0 && gpa<=4.00 || gpa==-1){
        return gpa;
    }
    else {
        return -1;
    }
   
}

//Function to display student details
void student::getdata() {
    cout << "|Name: " << getname() << endl;
    cout << "|Age: " << getage() << endl;
    cout << "|Roll_No: " << getroll_no() << endl;
    cout << "|GPA: " << getgpa() << endl;
    grade(getgpa());
    cout << "\n---------------------------------\n";
}

//Function to determine the grade based on gpa
void student::grade(float g) {
    if (g == 4.00) {
        cout << "|Grade :A+" << endl;
    }
    else if (g >= 3.70) {
        cout << "|Grade :A" << endl;
    }
    else if (g >= 3.30) {
        cout << "|Grade :B+" << endl;
    }
    else if (g >= 3.00) {
        cout << "|Grade :B" << endl;
    }
    else if (g >= 2.70) {
        cout << "Grade :C+" << endl;
    }
    else if (g >= 2.30) {
        cout << "|Grade :C" << endl;
    }
    else if (g >= 2.00) {
        cout << "|Grade :D+" << endl;
    }
    else if (g >= 1.70) {
        cout << "|Grade :D" << endl;
    }
    else if(g>=0.00 && g<1.70){
        cout << "|Grade :F" << endl;
    }
	else{
        cout << "|Grade: None "<<endl;
	}
}

//Definition of Destructor
student::~student() {
    cout << "Destructor called for "<<getname() << endl;
}