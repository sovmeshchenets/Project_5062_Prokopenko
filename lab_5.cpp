#include "lab_5.h"
#include <iostream>
using namespace std;

void lab_5() {
    int num = 0;
    cout << "Enter value: ";
    cin >> num;
    if (num < 0) {
        num = -num;
    }
    cout << "Absolute value: " << num;
}