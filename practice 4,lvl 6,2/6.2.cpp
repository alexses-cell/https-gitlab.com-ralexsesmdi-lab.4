#include <iostream>

using namespace std;

int main() {
	setlocale(LC_ALL, "ru");
	cout << "calculator menu:" << endl;
	cout << "1.Addition" << endl;
	cout << "2.Subtraction" << endl;
	cout << "3.Multiplication" << endl;
	cout << "4.Division" << endl;
	cout << "5.Exit" << endl;
	int i;
	double n1, n2;
	do {
		cout << "Выберите одну из команд(1-5): ";
		cin >> i;
		if (i <1|| i>5) {
			cout << "Error " << "Такой команды не существует" << endl;
		}
		if (i == 1) {
			cout << "Enter the first number: ";
			cin >> n1;
			cout << "Enter the second number: ";
			cin >> n2;
			cout << "Result: " << n1 + n2 << endl;
		}
		if (i == 2) {
			cout << "Enter the first number: ";
			cin >> n1;
			cout << "Enter the second number: ";
			cin >> n2;
			cout << "Result: " << n1 - n2 << endl;
		}
		if (i == 3) {
			cout << "Enter the first number: ";
			cin >> n1;
			cout << "Enter the second number: ";
			cin >> n2;
			cout << "Result: " << n1 * n2 << endl;
		}
		if (i == 4) {
			cout << "Enter the first number: ";
			cin >> n1;
			cout << "Enter the second number: ";
			cin >> n2;
			cout << "Result: " << n1 / n2<< endl;
		}
	} while (i != 5);
	cout << "Exit";
	return 0;
		
			
			


}
