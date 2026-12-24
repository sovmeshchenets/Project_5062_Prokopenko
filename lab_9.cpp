#include "lab_9.h"
#include <iostream>
#include <bitset>
#include <array>
using namespace std;

void lab_9() {
	array<int, 6> numbers;
	int temp;
	for (int i = 0; i < 6; i++) cin >> numbers[i];
	cout << "    Init.(DEC)  Init.(BIN)       Type  Change(DEC)  Change(BIN)  Shift(DEC) Shift(BIN)" << endl;
	for (int i = 0; i < 6; i++) {
		cout << i;
		cout.width(12); cout << numbers[i];
		cout << "    " << bitset<8>(numbers[i]);
		temp = i % 2 ? numbers[i] | 66 : numbers[i] & 222;
		cout.width(12); cout << (i % 2 ? "Odd" : "Even");
		cout.width(12); cout << temp;
		cout << "    " <<bitset<8>(temp);
		temp = i % 2 ? numbers[i] >> 3 : numbers[i] << 4;
		cout.width(12); cout << temp;
		cout << "    "  << bitset<8>(temp);
		cout << endl;
	}
}