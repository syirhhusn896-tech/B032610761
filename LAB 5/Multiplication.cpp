#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;
int main() {
	int number1, number2, userAnswer, actualAnswer;
	char choice;
	do {
		srand(time(0));
		number1 = rand() % 10 + 1;
		number2 = rand() % 10 + 1;

		int count = 0;
		do{
			cout << "\nWhat is the answer of ";
			cout << number1 << " X " << number2 << "? : ";
			cin >> userAnswer;

			actualAnswer = number1 * number2;
			if (userAnswer == actualAnswer)
				cout << "Congratulation\n";
			else {
				cout << "That's not the correct answer. " << endl;
				count++;
			}
		}while (count < 2 && userAnswer != actualAnswer);

			if (count == 2)
				cout << "The coreect answer is " << actualAnswer;
		
		cout << "Do you want to continue? (Y|N) : ";
		cin >> choice;
	} while (choice == 'Y');
	return 0;
}
