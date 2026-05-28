// Main.cpp : Defines the entry point for the console application.

#include <iostream>
#include <string>

#include "portfolio.h"
#include "stock.h"
#include "money.h"
#include "driver.h"

int main()
{
	// Use this space to test your code!
	StockPortfolio port;
	Stock s1("Disney", "DIS", Money(10001), 2.01);
	Stock s2("Birkshire", "BRK", Money(2000001), 1);
	Stock s3("ABC Corp", "ABC", Money(1001), 30);
	Stock s4("XYZ Corp", "XYZ", Money(5001), 5.5);

	/*port.addStock(s1);
	port.addStock(s2);
	port.addStock(s3);
	port.addStock(s4);*/
	/*port["DIS"].setCurrentPrice(port["DIS"].getPurPrice() * 2);
	port["BRK"].setCurrentPrice(port["BRK"].getPurPrice() * 0.5);
	port["ABC"].setCurrentPrice(port["ABC"].getPurPrice() * 1.1);
	port["XYZ"].setCurrentPrice(port["XYZ"].getPurPrice() * 5);*/
	/*std::vector<std::string> diffList = port.getDiffList();*/
	processFile(port, "input/test01.txt");
	std::cout << port["APPL"].getChange();
	return 0;
}
