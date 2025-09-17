#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
	//define variable
	double qty, unit_price, ext_price;
	double tax, total;

	cout << "Enter quantity: ";
	cin >> qty;

	//process phase
	
	if (qty >= 1000)
		unit_price = 3.00;
	if (qty < 1000)
		unit_price = 5.00;

	ext_price = qty * unit_price;
	tax = ext_price * .07;
	total = ext_price + tax;

	cout << setprecision(2) << fixed;
	cout << "Unit price: $" << unit_price << endl;
	cout << "Extended price: $" << ext_price << endl;
	cout << "Tax: $" << tax << endl;
	cout << "Your total is: $" << total << endl;


	return 0;

}