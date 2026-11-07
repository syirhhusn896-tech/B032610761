#include <iostream>
using namespace std;
void displayLine();
int getScore();
double computeAvg(int total);
char findGrade(double avg);
void displayResult(double avg, char grade);

int main(){
	int score, total = 0;
	double average;
	char grade;

	cout << "Find Average for 5 Scores" << endl;
	displayLine();
	displayLine();

	for (int i = 0; i < 5; i++) {
		score = getScore();
		total += score;
	}
	average = computeAvg(total);
	grade = findGrade(average);
	displayResult(average, grade);
	
	displayLine();
	displayLine();
	return 0;
}

//function definition for displayLine
void displayLine() {
	cout << "------------------------------" << endl;
}

//function definitiom for getScore
int getScore() {
	int score;
	do {
		cout << "Enter score: ";
		cin >> score;
		if (score < 0 || score > 100)
			cout << "!!! INVALID SCORE" << endl;
	} while (score < 0 || score > 100);
	return score;
}

//function definition for computeAvg
double computeAvg(int total) {
	return total / 5.0;
}

//function definition for grade
char  findGrade(double avg) {
	char grade;
	if (avg >= 80)
		grade = 'A';
	else if (avg >= 65)
		grade = 'B';
	else if (avg >= 50)
		grade = 'C';
	else if (avg >= 40)
		grade = 'D';
	else
		grade = 'F';
	return grade;
}

void displayResult(double avg, char grade) {
	cout << "The average score is " << avg << endl;
	cout << "The average grade is " << grade << endl;
	return;
}
