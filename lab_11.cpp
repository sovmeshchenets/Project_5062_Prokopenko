#include "lab_11.h"
#include <iostream>
#include <array>
using namespace std;

void lab_11() {
	array<array<int, 5>, 5> z;
	int sum = 0, n = 0;
	for (int i = 0; i < 5; i++) {
		for (int j = 0; j < 5; j++) cin >> z[i][j];
	}
	cout << endl;
	for (int i = 0; i < 5; i++) {
		for (int j = 0; j < 5; j++) cout << z[i][j] << '\t';
		cout << endl;
	}
	for (int i = 0; i < 5; i++) {
		if (z[i][i]) continue;
		sum = 0;
		for (int j = 0; j < 5; j++) {
			sum += z[i][j];
		}
		z[i][i] = sum;
		n++;
	}
	cout << endl << "Found " << n << " rows" << endl;
	for (int i = 0; i < 5; i++) {
		for (int j = 0; j < 5; j++) cout << z[i][j] << '\t';
		cout << endl;
	}
}