#include <iostream>

using namespace std;

int main()
{
	//define variables
	float meal_price;
	float tip = 0.15;
	float tip_amount;
	float total_price;

	//input phase
	cout << "Please enter the price of your meal: $";
	cin >> meal_price;
	
	//process phase
	tip_amount = meal_price * tip;
	total_price = meal_price + tip_amount;

	//output phase
	cout << "The total cost of your meal is $" << total_price << endl;

	return 0;

}