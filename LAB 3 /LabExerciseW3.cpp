#include <iostream>
#include <cmath>
using namespace std;

int main() {
	float a, b, c, d; //declare variable

	cout << "a = ";
	cin >> a;
	cout << "b = ";
	cin >> b;
	cout << "c = ";
	cin >> c;

	d = (-b + sqrt((b*b) - 4 * a * c)) / (2 * a); //compute d

	cout << "d = " << d;
	return 0;
}
