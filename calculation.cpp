#include<iostream>
using namespace std;

int Number_One = 23;
int Number_Two = 5;

int  main()
{
	cin >> Number_One;
	cin >> Number_Two;

	cout << (Number_One + Number_Two) * Number_One / 2 - (Number_Two) % 2;

	return 0;
}