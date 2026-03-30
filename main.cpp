//**************************************************************
// Author: Chad Orr
// Date: 3-26-26
// Description: Assignment 8
// Sales Tax Calculator
// requires header and implementaion files 
// console.h, console.cpp, sales_tax.h, and sales_tax.cpp
//**************************************************************

// header files
// for cout
#include <iostream>  

// for setw and setprecision
#include <iomanip>

// to use functions get_double() and get_char()
// from header file named "console.h", these functions are for validation
#include "console.h"

// to use get_tax_amount and get_total_after_tax
// from sales_tax.h, these do the math
#include "sales_tax.h"


// using namespaces
using namespace std;

// start main
int main()
{

    cout << "Sales Tax Calculator" << endl << endl;

    // set var choice to 'y'
    char choice = 'y';
   

    // choice is set to 'y' so this will run until changed later
    while (choice == 'y')
    {
        cout << "ENTER ITEMS (ENTER 0 TO END)" << endl;
        // set total var to 0 inside this loop so it will always reset to 0 when user
        // choses to continue
        double total = 0;
        // while true so it will always run until user enters 0 to break the loop
        while (true)
        {
            // function from the console.h and console.cpp
            // write string for 1st parameter, set 0 for 2nd to set min at 0, no need for max
            double item_cost = console::get_double("Cost of item: ", 0);
            // if statement to let user enter 0 to break this while loop
            if (item_cost == 0)
            {
                break;
            }
            // total is 
            total += item_cost;
        }

        // tax_amount will be calculated using total from above and then the 
        // function from sales_tax.cpp
        double tax_amount = sales_tax::get_tax_amount(total);

        // get_tax_amount() returned the tax_amount so get_total_after_tax()
        // will add tax_amount with total
        double total_after_tax = sales_tax::get_total_after_tax(total, tax_amount);

       
        // cout the information, left align the text with enough space
        // right align the numbers
        cout << fixed << setprecision(2);
        cout << endl << left << setw(20) << "Total:" << right << setw(8) << total << endl;
        cout << left << setw(20) << "Sales tax:" << right << setw(8) << tax_amount << endl;
        cout << left << setw(20) << "Total after tax: " << right  << setw(8) << total_after_tax << endl << endl;


        choice = console::get_char("Again? (y/n): ");

    }



}