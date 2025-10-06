#include <iostream>
#include <math.h>

using namespace std;

int main() {
	int two = 2;
	int x;
	for (int i = 0; i <= 10; i++) {
		x = pow(2, i);
		cout << two << "^" << i << " = " << x << endl;

	}
	return 0;
}
