#include <iostream>

using namespace std;

int main() {
	//let x = 0, y = 20, used double because I think 2/y may result in a decimal and I want to avoid rounding off errors
	double x = 0.0;
	double y = 20.0;

	//subtract 4 from y and add 2/y to x until y is less than 6
	while (y >= 6.0) {
		y -= 4.0;
		x += (2.0 / y);
	}

	cout << "x = " << x << "\n";

	return 0;
}