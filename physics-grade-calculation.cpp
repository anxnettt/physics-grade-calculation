#include <iostream>
using namespace std;
#include <vector>

class Student
{
public:
	vector<double> PractClassGrades; // 4, 0-10, 0.625
	vector<double> LabGrade; // 1, 0-100, 0.23
	vector<double> IndvHomeTaskGrade; // 1, 0-100, 0.2
	vector<double> ModTestGrades; // 2, 0-100, 0.12
	vector<double> HomeworkGrades; // 4, 0-1, 2.0
	vector<double> ExamGrade; // 1, 0-100, 0.4

	double calculateSemGrade() {
		double semGrade = 0.0;
		// Calculate practical class grades
		for (double grade : PractClassGrades) {
			semGrade += grade * 0.625;
		}
		// Calculate lab grade
		for (double grade : LabGrade) {
			semGrade += grade * 0.23;
		}
		// Calculate individual home task grades
		for (double grade : IndvHomeTaskGrade) {
			semGrade += grade * 0.2;
		}
		// Calculate module test grades
		for (double grade : ModTestGrades) {
			semGrade += grade * 0.12;
		}
		// Calculate homework grades
		for (double grade : HomeworkGrades) {
			semGrade += grade * 2.0;
		}

		return semGrade;
	}
};

int main() {

	Student student;
	// Input practical class grades
	cout << "---Enter practical class grades (0-10)---" << endl;
	for (int i = 0; i < 4; i++) {
		double grade;
		cout << "PC " << i + 1 << ": ";
		cin >> grade;
		while (grade < 0 || grade > 10) {
			cout << "Invalid grade. Please enter a grade between 0 and 10: ";
			cin >> grade;
		}
		student.PractClassGrades.push_back(grade);
	}
	// Input lab work grade
	double labGrade;
	cout << "Enter laboratory work grade (0-100): ";
	cin >> labGrade;
	while (labGrade < 0 || labGrade > 100) {
		cout << "Invalid grade. Please enter a grade between 0 and 100: ";
		cin >> labGrade;
	}
	student.LabGrade.push_back(labGrade);
	// Input individual home task grade
	double homeTaskGrade;
	cout << "Enter individual home task grade (0-100): ";
	cin >> homeTaskGrade;
	while (homeTaskGrade < 0 || homeTaskGrade > 100) {
		cout << "Invalid grade. Please enter a grade between 0 and 100: ";
		cin >> homeTaskGrade;
	}
	student.IndvHomeTaskGrade.push_back(homeTaskGrade);
	// Input module test grades
	cout << "---Enter module test grade(0-100)---" << endl;
	for (int i = 0; i < 2; i++) {
		double moduleTestGrade;
		cout << "ModTest " << i + 1 << ": ";
		cin >> moduleTestGrade;
		while (moduleTestGrade < 0 || moduleTestGrade > 100) {
			cout << "Invalid grade. Please enter a grade between 0 and 100: ";
			cin >> moduleTestGrade;
		}
		student.ModTestGrades.push_back(moduleTestGrade);
	}
	// Input homework grades
	cout << "---Enter homework grade (0-1)---" << endl;
	for (int i = 0; i < 4; i++) {
		double homeworkGrade;
		cout << "Homework " << i + 1 << ": ";
		cin >> homeworkGrade;
		while (homeworkGrade < 0 || homeworkGrade > 1) {
			cout << "Invalid grade. Please enter a grade between 0 and 1: ";
			cin >> homeworkGrade;
		}
		student.HomeworkGrades.push_back(homeworkGrade);
	}

	// Check the semester grade before the exam and if it is less than 60, the student cannot take the exam 
	double semGrade = student.calculateSemGrade();
	if (semGrade < 60) {
		cout << "Semester grade is less than 60. The student cannot take the exam." << endl;
		return 0;
	}

	// Input exam grade
	double examGrade;
	cout << "Enter exam grade (60-100): ";
	cin >> examGrade;
	while (examGrade < 60 || examGrade > 100) {
		cout << "Invalid grade. Please enter a grade between 60 and 100: ";
		cin >> examGrade;
	}

	// Calculate final semester grade (sem grade * 0.6 and exam grade * 0.4)
	double finalGrade = semGrade * 0.6 + examGrade * 0.4;
	cout << "Final grade: " << finalGrade << endl;

	return 0;
}