#include "lab_6.h"
#include <iostream>
#include <cmath>
using namespace std;

void lab_6() {
	float x, y, z, u;
	cout << "Enter x: "; cin >> x;
	cout << "Enter y: "; cin >> y;
	cout << "Enter z: "; cin >> z;

	u = (pow((abs(x + y) - z), 3) - pow((0.75 + x - y + z), 2) + sqrt(abs(x + y + z))) / log2(tan(0.8));
	cout << endl << "u: " << u;
}