#include<iostream>
using namespace std;
class Student {
private:
	string name;
	int age;
	int rollNo;
	float Cgpa;
public:
	Student();
	Student(string n, int a, int r, float gpa);
	~Student();
	void setData(string n, int a, int r, float gpa);
	string calculateGrade();
	void display();
};