#include <iostream>

using namespace std;

int main()
{
	//define variables
	double purchase_price;
	double current_price;
	double percent_change;

	//input phase
	cout << "Please enter your stock's purchase price: $";
	cin >> purchase_price;
	cout << "Please enter your stock's current price: $";
	cin >> current_price;

	//process phase
	percent_change = (current_price - purchase_price) / purchase_price * 100;

	//output phase
	cout << "The value of your stock has changed by " << percent_change << "%" << endl;

	return 0;
}