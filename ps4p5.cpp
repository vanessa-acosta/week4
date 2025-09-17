#include<iostream>
#include<string>
using namespace std;
int main()
{
	// define variable
	string lname;
	int dep;
	double gross_income, adj_income, tax_rate, income_tax;

	cout << "Enter your last name: ";
	cin >> lname;
	cout << "Enter number of dependents: ";
	cin >> dep;
	cout << "Enter your gross income: $";
	cin >> gross_income;

	adj_income = gross_income - (dep * 12000.00);
	cout << "Adjusted gross income: $" << adj_income << endl;
	if (adj_income >= 50000) {
		tax_rate = .20;
	} else {
		tax_rate = .10;
	}
	
	// process phase
	income_tax = (adj_income * tax_rate);
	if (income_tax < 0) {
		income_tax = 100;
	}
	cout << "Income tax: $" << income_tax << endl;


	return 0;

}