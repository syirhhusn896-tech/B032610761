#include <iostream>
using namespace std;
int main() {
	int mutltipier, multiplicand, product;
	cout << "Set the maximum mutltiplier: ";
	cin >> mutltipier;
	cout << "Set the multiplicand: ";
	cin >> multiplicand;

	cout << "\n---------------\n";
	cout << multiplicand << " Times Tables\n";
	cout << "---------------\n";
	for (int count = 1; count <= mutltipier; count++) {
		product = count * multiplicand;
		cout << count << " X " << multiplicand << " = " << product << endl;
	}

	return 0;
}
