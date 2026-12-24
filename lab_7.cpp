#include "lab_7.h"
#include <iostream>
#include <cmath>
using namespace std;

void lab_7() {
	float x, y, c;
	cout << "Enter x: "; cin >> x;
	cout << "Enter y: "; cin >> y;

	if (x * y > -2 && x * y < 0) {
		c = abs(x * x + y * y) + sqrt(exp(x / y));
	}
	else if (x * y > 0 && x * y < 2) {
		c = (x - y) * (x - y) + sqrt(x * y + 2 * (x / y));
	}
	else {
		c = 1 / (x + y + 1);
	}
	cout << "c: " << c;
}