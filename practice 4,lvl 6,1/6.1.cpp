#include <iostream>
#include <time.h>

using namespace std;

int main() {
	setlocale(LC_ALL, "ru");
	srand(time(NULL));
	int random = 1 + rand() % 100;
	int a;
	int i = 0;
	bool stop = false;
	cout << "A number from 1 to 100 is guessed. Try to guess it!"<< endl;
	while (!stop) {
		i++;
		cout << "Your guess: ";
		cin >> a;
		if (random > a) {
			cout << "The guessed number is greater!" << endl;
		}
		else if (random < a) {
			cout << "The guessed number is smaller!e" << endl;
		}
		else {
			cout << "Your guessd";
			stop = true;
		}
	}
	cout << "Congratulations! You guessed it in "<< i << " attempts!";
	return 0;
}