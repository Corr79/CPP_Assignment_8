//**************************************************************
// Author: Chad Orr
// Date: 3-26-26
// Description: Assignment 8
// Sales Tax Calculator
// header file for main.cpp
//**************************************************************


#ifndef sales_tax_h
#define sales_tax_h

namespace sales_tax {

	double get_tax_amount(double total);

	double get_total_after_tax(double total, double tax_amount);

}

#endif


