#include "lab_12.h"
#include <iostream>
#include <array>
#include <bitset>
using namespace std;

namespace {
	array<unsigned char, 8> input() {
		array<unsigned char, 8> _arr;
		for (auto& n : _arr) cin >> n;
		cout << endl;
		return _arr;
	}

	void output(array<unsigned char, 8> arr) {
		for (auto n : arr) {
			cout << n;
			cout.width(5); cout << (int)n;
			cout << "  " << (bitset<8>)n;
			cout << endl;
		}
		cout << endl;
	}

	array<unsigned char, 8> process(array<unsigned char, 8> arr) {
		array<unsigned char, 8> _arr = arr;
		for (auto& n : _arr) {
			if ((n >> 7) & 1) n = n & 127;
			else n = n | 129;
		}
		return _arr;
	}
}

void lab_12() {
	array<unsigned char, 8> arr;
	arr = input();
	output(arr);
	arr = process(arr);
	output(arr);
}