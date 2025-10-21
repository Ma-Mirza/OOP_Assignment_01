#include "student.h"

student::student() {
    name = "Unknown";
    age = 0;
    roll_no = "Not_Assigned";
    gpa = -1;
}
student::student(string n, int a, string r, float g) {
    name = n;
    age = a;
    roll_no = r;
    gpa = g;
}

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

string student::getname() {
    return name;
}
int student::getage() {
    if (age >= 15 || age==0) {
        return age;
    }
    else {
        cout << "Invalid Age" << endl;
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
        cout << "Invalid GPA"<<endl;
    }
   
}

void student::getdata() {
    cout << "|Name: " << getname() << endl;
    cout << "|Age: " << getage() << endl;
    cout << "|Roll_No: " << getroll_no() << endl;
    cout << "|GPA: " << getgpa() << endl;
    grade(getgpa());
    cout << "\n---------------------------------\n";
}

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

student::~student() {
    cout << "|Information of the Student is updated" << endl;
}