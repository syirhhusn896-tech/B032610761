#include <iostream>
using namespace std;

const int SIZE = 5;

int main() {
    char grade[SIZE] = { 'A', 'B', 'C', 'D', 'E' };
    int students[SIZE];

    for (int i = 0; i < SIZE; i++) {
        cout << "Enter number of grade " << grade[i] << " students: ";
        cin >> students[i];
    }

    cout << "\n-----GRAPH: NUMBER OF STUDENTS BASED ON GRADE-----\n";
    for (int i = 0; i < SIZE; i++) {
        cout << "Grade " << grade[i] << " | ";
        for (int j = 0; j < students[i]; j++) {
            cout << " *";
        }
        cout << " " << students[i] << endl;
    }
    return 0;
}
