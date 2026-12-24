#include "lab_8.h"
#include <iostream>
#include <cmath>
using namespace std;

void lab_8() {
	float xmin = -2.0f, xmax = 2.0f, h = 0.2f, x, y;
	int count = (xmax - xmin) / h, i = 0;
	cout.precision(2);
	cout << "       x       y" << endl;
	while (i <= count) {
		x = xmin + i * h;
		if (x > 0) y = log(x) * log(x) / x;
		else if (x < 0) y = 1 / (x * x * sin(2 * x));
		else y = 0;
		cout.width(8);
		cout << x;
		cout.width(8);
		cout << y << endl;
		i++;
	}
}