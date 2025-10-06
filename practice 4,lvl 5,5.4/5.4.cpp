#include <iostream>
#include <math.h>

using namespace std;

int main() {
	int x = 0;
	for (int i = 1; i <= 10; i++) {
		x += pow(i, 2);
	}
	cout << "Sum of squares from 1 to 10: " << x;
	return 0;	
}

