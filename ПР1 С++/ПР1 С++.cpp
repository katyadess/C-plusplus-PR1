// ПР1 С++.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include <cmath>
using namespace std;

int main()
{
	double x, y, z;
	double pi = 3.14159265358979323846;

	cout << "Enter x: ";
	cin >> x;

	cout << "Enter y: ";
	cin >> y;

	cout << "Enter z: ";
	cin >> z;

	double a, b;
	double aPartOne = (x + y + z) / (x * y * z);
	double aPartTwo = cbrt(abs(x) + pow(cos(y), 2) + tan(z));
	double aPartThree = aPartTwo * exp(-pow(sin(pi * x), 2));
	double aPartFour = log(1.1 + (cos(z / 4)));
	a = aPartOne + aPartThree + aPartFour;


	double safeAsinArg = min(max(z + x, -1.0), 1.0); // Ensure the argument for asin is within the valid range [-1, 1]
	double bPartOne = asin(safeAsinArg) * (exp((-pow(x, 3)) + pow(y, 3)));
	double bPartTwo = sqrt(2 + (log10(abs(cos(2 + (x * y)))))); // Ensure the argument for log10 is positive by taking the absolute value of cos(2 + (x * y))
	double bPartThree = 1.154;
	b = (bPartOne * bPartTwo) + bPartThree;

	cout << "a = " << a << endl;
	cout << "b = " << b << endl;

	return 0;
}
