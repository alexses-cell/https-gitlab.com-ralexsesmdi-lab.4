#include <iostream>

using namespace std;

int main() {
	int num1 = 0, num2 = 1;
	int x = 0;
	cout << num1 << " " << num2 << " ";
	for (int i = 3; i <= 10; i++) {
		x = num1 + num2;
		cout << x << " ";
		if (num1 < num2) {
			num1 = x;
		}
		else {
			num2 = x;
		}
	}
	return 0;	
}

