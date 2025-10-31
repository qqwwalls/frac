#include<iostream>
using namespace std;
#include"Fraction.h"
int main() {
    Fraction a(45, 23);
    Fraction b(4, 3);

    Fraction c = a + b;
    Fraction d = a * b;

    cout << "a + b = " << c << endl;
    cout << "a * b = " << d << endl;
	return 0;
}