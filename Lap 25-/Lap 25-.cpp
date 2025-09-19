// Lap 25-.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

int main()

{
	int num = 1;
	for (int i = 1; i <= 4; i++) {
		for (int j = 1; j <= i; j++) {
			cout << num<<" ";
			num++;
		}
		cout << endl;
	}
}

