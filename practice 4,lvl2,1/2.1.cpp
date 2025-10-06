#include <iostream>

using namespace std;

int main() {
	const int n = 100;
	int i = 1;
	int x=0;
	while (i <= 100) {
		i++;
		x += i;
	}
	cout << x;
	return 0;
}
