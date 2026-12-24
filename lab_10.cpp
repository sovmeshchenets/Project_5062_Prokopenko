#include "lab_10.h"
#include <iostream>
#include <array>
using namespace std;

void lab_10() {
	array<float, 20> numbers;
	int max = 0, min = 0;
	float temp;
	for (auto& n : numbers) cin >> n;
	for (auto n : numbers) cout << n << ' ';
	cout << endl;
	for (int i = 0; i < 20; i++) {
		if (numbers[i] < numbers[min]) min = i;
		else if (numbers[i] > numbers[max]) max = i;
	}
	temp = numbers[max];
	numbers[max] = numbers[min];
	numbers[min] = temp;
	temp = numbers[0];
	numbers[0] = numbers[19];
	numbers[19] = temp;
	for (auto n : numbers) cout << n << ' ';
}