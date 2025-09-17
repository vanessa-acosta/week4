#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
	// define variable
	float item, qty;
	double ext_price, unit_price{};

	cout << "Enter item 1 or 2: ";
	cin >> item;
	cout << "Enter quantity: ";
	cin >> qty;

	if (item == 1)
		unit_price = 10.00;
	if (item == 2)
		unit_price = 20.00;

	// process phase
	ext_price = qty * unit_price;

	cout << setprecision(2) << fixed;
	cout << "Item: " << item << endl;
	cout << "Unit price: $" << unit_price << endl;
	cout << "Extended price: $" << ext_price << endl;

	return 0;

}