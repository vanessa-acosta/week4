#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
	//define variable
	float qty;
	double cost, shipping, total;

	cout << "Enter the number of books: ";
	cin >> qty;
	cout << "(Book price: $7.00)" << endl;

	cost = qty * 7;
	if (cost >= 50.00)
		shipping = 0.00;
	if (cost < 50.00)
		shipping = 25.00;

	//process phase
	total = cost + shipping;
	cout << "Cost: $" << cost << endl;
	cout << "Shipping cost: $" << shipping << endl;
	cout << "Final total: $" << total << endl;


	return 0;

}