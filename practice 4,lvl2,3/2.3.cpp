#include <iostream>

using namespace std;

int main() {
	int n;
	do {
		cout << "Enter a number from 1 to 10: ";
		cin >> n;
		if (n>10 || n < 1) {
			cout << "Invalid input. Try again."<<endl;	
		}
		else {
			cout <<"Thank you! You entered: " << n;
			break;
		}
	} while (true);
	return 0;
}