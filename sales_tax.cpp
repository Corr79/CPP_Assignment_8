//**************************************************************
// Author: Chad Orr
// Date: 3-26-26
// Description: Assignment 8
// Sales Tax Calculator
// implementation file for main.cpp
//**************************************************************



// needed for round()
#include <cmath>
#include "sales_tax.h"

namespace sales_tax {

	double get_tax_amount(double total)
	{
		double tax = total * 0.06;
		return round(tax * 100) / 100;
	}

	double get_total_after_tax(double total, double tax_amount)
	{
		double total_after = total + tax_amount;
		return round(total_after * 100) / 100;

	}

}


