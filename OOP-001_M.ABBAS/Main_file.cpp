#include "Student.h"
int main() {
	Student s1, s2;
	Student s3("Aslam", 22, 0055, 2.5);
	s2.setData("Hassan", 18, 0076, 3.2);
	s1.calculateGrade();
	s1.display();
	s2.calculateGrade();
	s2.display();
	s3.calculateGrade();
	s3.display();
	return 0;
}