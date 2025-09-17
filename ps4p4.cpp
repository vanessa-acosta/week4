#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
	//define variable
	string name;
	double price, warranty, total;

	cout << "Enter the name of your appliance: ";
	cin >> name;
	cout << "Enter the price of your appliance: $";
	cin >> price;

	if (price >= 1000.00)
		warranty = (price * .10);
	if (price < 1000.00)
		warranty = (price * .05);

	//process phase
	total = price + warranty;

	cout << setprecision(2) << fixed;
	cout << "Total cost: $" << total << endl;
	cout << "Warranty price: $" << warranty << endl;


	return 0;

}