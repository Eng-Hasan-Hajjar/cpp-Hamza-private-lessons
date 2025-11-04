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
	x = 5;
	--x;//x=x-1
	cout << x;



	x = 5;
	++x; // Increment x by 1 (x becomes 6)
	--x; // Decrement x by 1 (x becomes 5 again)

	cout << x << "\n"; // 5



	///lesson6
	x = 10;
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



	x = 10;
	y = 3;
	cout << (x / y) << "\n";   // Integer division, result is 3

	double a = 10.0;
	double b = 3.0;
	cout << (a / b) << "\n";   // Decimal division, result is 3.333...















	int peopleInRoom = 0;

	cout << "People in room: " << peopleInRoom << "\n";

	// 3 people enter
	peopleInRoom++;
	cout << "One person entered. People in room: " << peopleInRoom << "\n";
	peopleInRoom++;
	cout << "One person entered. People in room: " << peopleInRoom << "\n";
	peopleInRoom++;
	cout << "One person entered. People in room: " << peopleInRoom << "\n";

	// 1 person leaves
	peopleInRoom--;
	cout << "One person left. People in room: " << peopleInRoom << "\n";



	cout << endl;


	//Assignment Operators
	x = 10;
	x += 5;
	cout << x;

	cout << endl;

	x = 10;
	x -= 5;
	cout << x;

	cout << endl;
	x = 10;
	x *= 5;
	cout << x;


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
