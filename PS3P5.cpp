#include <iostream>

using namespace std;

int main()
{
	//define variables
	int fixed_cost;
	int unit_price;
	int unit_cost;
	int break_even;

	//input phase
	cout << "Please enter the fixed costs of the item: $";
	cin >> fixed_cost;
	cout << "Please enter the price per unit of the item: $";
	cin >> unit_price;
	cout << "Please enter the cost per unit of the item: $";
	cin >> unit_cost;

	//process phase
	break_even = fixed_cost / (unit_price - unit_cost);

	//output phase
	cout << "Your break even point is: $" << break_even << endl;

	return 0;
}