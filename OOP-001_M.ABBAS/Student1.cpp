#include "Student.h"

Student::Student()
{
	name = "unknown";
	age = 0;
	rollNo = 0;
	Cgpa = 0;
	cout << "Object Created!" << endl;
	}
Student::Student(string n, int a, int r, float gpa) {
	name = n;
	age = a;
	rollNo = r;
	Cgpa = gpa;
}

Student::~Student() {
	cout << "Object Deleted!" << endl;
}

void Student::setData(string n, int a, int r, float gpa) {
	name = n;
	age = a;
	rollNo = r;
	Cgpa = gpa;
}
string Student::calculateGrade() {
	if (Cgpa >= 3.9) {
		return "A+";
	}
	else if (Cgpa >= 3.75) {
		return "A-";
	}
	else if (Cgpa >= 3.5) {
		return "B+";
	}
	else if (Cgpa >= 3.0) {
		return "B-";
	}
	else if (Cgpa >= 2.75) {
		return "C+";
	}
	else if (Cgpa >= 2.5) {
		return "C-";
	}
	else if (Cgpa >= 2.25) {
		return "D+";
	}
	else if (Cgpa >= 2.0) {
		return "D-";
	}
	else {
		return "F";
	}
}
void Student::display() {
	cout << "------------------------------------" << endl;
	cout << "Name ::" << name << " || ";
	cout << "Age :: " << age << " || ";
	cout << "Roll No:: " << rollNo << " || ";
	cout << " CGPA :: " << Cgpa << " || ";
	cout << "Grade :: " << calculateGrade() << " || " << endl;
	cout << "------------------------------------" << endl;
}