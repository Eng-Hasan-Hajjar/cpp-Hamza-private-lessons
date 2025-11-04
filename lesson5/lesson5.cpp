// lesson5.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

int main()
{
    cout << "Hello World!\n";

	//Operators
	int sum1 = 100 + 50;        // 150 (100 + 50)
	int sum2 = sum1 + 250;      // 400 (150 + 250)
	int sum3 = sum2 + sum2;     // 800 (400 + 400)
	cout << sum1 << "\n";
	cout << sum2 << "\n";
	cout << sum3;


	int x = 5;
	++x;//x=x+1
	cout << x;
	int x = 5;
	--x;//x=x-1
	cout << x;


	int x = 10;
	int y = 3;

	cout << (x + y) << "\n"; // 13
	cout << (x - y) << "\n"; // 7
	cout << (x * y) << "\n"; // 30
	cout << (x / y) << "\n"; // 3  (integer division!)
	cout << (x % y) << "\n"; // 1

	int z = 5;
	++z;
	cout << z << "\n"; // 6
	--z;
	cout << z << "\n"; // 5

}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
