#include <iostream>
using namespace std;

int eight(int a) {
	int eig[32];
	int i = 0;

	while (a > 0) {
		eig[i] = a % 8;
		a = a / 8;
		i++;
	}

	cout << "Eight: ";
	for (int j = i - 1; j >= 0; j--) {
		cout << eig[j];
	}
	cout << endl;

	return 0;
}

int binary(int a) {

	int bin[32];
	int i = 0;

	while (a > 0) {
		bin[i] = a % 2;
		a = a / 2;
		i++;
	}

	cout << "Binary: ";
	for (int j = i - 1; j >= 0; j--) {
		cout << bin[j];
	}
	cout << endl;

	return 0;
}

int main() {
	int n;
	cout << "Enter number: ", cin >> n, cout << endl;
	binary(n);
	cout << "=============================================\n";
	eight(n);
	cout << "=============================================\n";

	return 0;
}