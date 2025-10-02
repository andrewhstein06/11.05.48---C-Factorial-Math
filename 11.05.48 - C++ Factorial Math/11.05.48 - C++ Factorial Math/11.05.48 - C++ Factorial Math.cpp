// Andrew Stein 
// 5/1/2023
// The purpose of this program is to have to user enter a number and the program will display it as its factorial.

#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
	//declare named constant and variables
	int numberEntered = 0;
	int accumulator = 1;
	double total = 0.0;
	//enter input
	cout << "Please enter an integer number greater than 0 that you would like to find the factorial of: ";
	cin >> numberEntered;

	if (numberEntered > 0) {
		while (numberEntered > 0) {
			accumulator *= numberEntered;
			numberEntered -= 1;
		}
		cout << "Your factorial result is: " << accumulator << endl;
	}
	else {
		cout << "Please enter a number greater than 0." << endl;
	}
	system("pause");
	return 0;

}	//end of main function