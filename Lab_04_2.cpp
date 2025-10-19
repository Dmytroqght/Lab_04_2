// Lab_04_2.cpp
// Ганжа Дмитро
// Лабораторна робота №4.2
// Табуляція функції,заданої формулою:функція однієї змінної
// Варіант 11

#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

int main()
{
	double x, xp, xk, dx, A, B, y;

	cout << "xp = "; cin >> xp; // початок інтервалу
	cout << "xk = "; cin >> xk; // кінець інтервалу
	cout << "dx = "; cin >> dx; // крок 

	cout << fixed;
	cout << "---------------------------" << endl;
	cout << "|" << setw(5) << "x" << "     |"
		 << setw(7) << "y" << "      |" << endl;
	cout  << "---------------------------" << endl;

	x = xp;
	while (x <= xk)
	{
		A = 2* fabs(5-x);
		if (x <= -1)
			B = exp(fabs(2 + x));
		else
			if (-1 < x && x < 1)
				B = (sin(1 / fabs(2 + x)) * sin(1 / fabs(2 + x)));
			else
				if (x >= 1)
					B = cos(x) * cos(x) / (1 + abs(sin(x)));
		y = A - B;
		cout << "|" << setw(7) << setprecision(2) << x
			<< "   |" << setw(10) << setprecision(3) << y
			<< "    |" << endl;
		x += dx;
	}
	cout << "---------------------------" << endl;
	return 0;
}