// chapeter 3.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;
int main()
{
	
	
		const double statetax = 0.04;
		const double countytax = 0.02;
		double itemcost = 95.00;

		double totaltax = itemcost * statetax + itemcost* countytax;
		double total = itemcost + totaltax;
		
		cout << "the cost of item " << itemcost << endl;
		cout << "the total tax including statetax is " << statetax << endl;
		cout << "and countytax " << countytax << endl;
		cout << "you owe " << totaltax << endl;
		return 0;
	
	

    
}

