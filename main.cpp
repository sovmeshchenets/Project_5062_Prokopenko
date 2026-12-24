#include "lab_5.h"
#include "lab_6.h"
#include "lab_7.h"
#include "lab_8.h"
#include "lab_9.h"
#include "lab_10.h"
#include "lab_11.h"
#include "lab_12.h"
#include <iostream>
#include <string>
using namespace std;

int main() {
	bool loop = true;
	short lab;
	char verif;
	void (*labs[8])() = { lab_5, lab_6, lab_7, lab_8, lab_9, lab_10, lab_11, lab_12 };
	string labsDescs[8] = {
		"Enter an integer.\nIts absolude value will be displayed.",
		"Enter 3 floats(x, y, z).\nu = ((|x + y| - z)^3 - (3/4 + x - y + z)^2 + sqrt(|x + y + z|)) / log_2(tg(0.8))\nu will be displayed.",
		"Enter 2 floats(x, y).\ne = |x^2 + y^2| + sqrt(e^(x/y)), if -2 < xy < 0\ne = (x-y)^2 + sqrt(xy + 2x/y),   if 0 < xy < 2\ne = 1/(x + y + 1),               else\ne will be displayed.",
		"x [-2; 2], step = 0.2.\ny = (ln(x))^2/x,     if x > 0\ny = 0,               if x = 0\ny = 1/(x^2*sin(2x)), if x < 0\ny for each x will be displayed.",
		"Enter 6 8-bit integers.\nIf index is odd, the 1st and 6th bits will be replaced with 1. Then the number will be right-shifted by 3 bits.\nIf index is even, the 0th and 5th bits will be replaced with 0. Then the number will be left-shifted by 4 bits.\nThe resulting numbers will be displayed.",
		"Enter 20 floats.\nThe minimum and maximum numbers will be swapped.\nThen the first and last numbers will be swapped.\nThe resulting sequence of numbers will be displayed.",
		"Enter 25 integers (to fill a matrix of size 5x5).\nIf a row has a 0 on the main diagonal, it's replaced with the sum of this row's numbers. The resulting matrices will be displayed.",
		"Enter 8 characters.\nIf the most significant bit is 1, it will be replaced with 0.\nIf the most significant bit is 0, it and the least significant bit will be replaced with 1."
	};
	do {
		cout << "\nEnter lab number(5-12): ";
		cin >> lab;
		if (lab < 5 || lab > 12) {
			cout << "Invalid lab number" << endl;
			continue;
		}
		lab -= 5;
		cout << '\n' << labsDescs[lab] << "\nRun this lab? [y/N]: ";
		cin >> verif;
		switch (verif) {
		case 'y':
		case 'Y':
			(*labs[lab])();
			loop = false;
			break;
		default:
			break;
		}
	} while (loop);
}