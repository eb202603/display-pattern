
/*
fime name: display pattern .ccp
Programmer: Esmatullah Bek
Date: 04/2024

Requirments: Write a program that uses a loop to display Pattern A below, followed by another 
loop that display Pattern B.

*/
#include <iostream>
using namespace std;


	void patternA() {

		int  i, j;
		for (i = 1; i <= 10; i++) {
			for (j = 1; j <= i; j++) {
				cout << "+";

			}
			cout << endl;

		}
	}


	void patternB() {
		int i, j;
		for (i = 10; i >= 1; i--) {
			for (j = 1; j <= i; j++) {
				cout << "+";

			}

			cout << endl;

		}
	}
	int main() {
		cout << "Pattern A: \n";
		patternA();

		cout << "\npattern B:\n";
		patternB();

		return 0;

	}


