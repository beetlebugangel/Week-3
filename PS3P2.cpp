#include <iostream>

using namespace std;

int main()
{
	//define variables
	int stock_price;
	int stock_quantity;
	int stock_value;

	//input phase
	cout << "Please enter the current stock price: $";
	cin >> stock_price;
	cout << "Please enter the quantity of stock: ";
	cin >> stock_quantity;

	//process phase
	stock_value = stock_price * stock_quantity;

	//output phase;
	cout << "The current value of your stock is $" << stock_value << endl;

	return 0;
}