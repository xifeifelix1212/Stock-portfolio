#include "stock.h"
// Copyright (c) 2025 Nathan Greenfield. All rights reserved
#include <sstream>
Stock::Stock()
{
	// TODO: Complete function
	mPurchasePrice = Money(0);
	mCurrentPrice = Money(0);
	mName = "Default";
	mSymbol = "DEFAULT";
	mNumShares = 0.0;
}

Stock::Stock(std::string inName, std::string inSymbol, const Money& inPurPrice, double inNumShares)
{

	// TODO: Complete function
	mName = inName;
	mSymbol = inSymbol;
	mPurchasePrice = inPurPrice;
	mNumShares = inNumShares;
	mCurrentPrice = mPurchasePrice;
}

Money Stock::getCurrPrice() const
{
	// TODO: Complete function and fix return value
	return mCurrentPrice;
}

Money Stock::getPurPrice() const
{
	// TODO: Complete function and fix return value
	return mPurchasePrice;
}

Money Stock::getChange() const
{
	// TODO: Complete function and fix return value
	Money c = mCurrentPrice;
	Money p = mPurchasePrice;
	return c - p;
}

std::string Stock::getSymbol() const
{
	// TODO: Complete function and fix return value
	return mSymbol;
}

std::string Stock::getName() const
{
	// TODO: Complete function and fix return value
	return mName;
}

double Stock::getNumShares() const
{
	// TODO: Complete function and fix return value
	return mNumShares;
}

void Stock::setCurrentPrice(const Money& inCurrPrice)
{
	// TODO: Complete function
	mCurrentPrice = inCurrPrice;
}



std::ostream& operator<<(std::ostream& out, const Stock& stock)
{
	// TODO: Complete function and fix return value
	std::stringstream outputShares;
	outputShares << stock.getNumShares();
	std::string out1 = stock.getSymbol() + " : " + outputShares.str() + " @ ";
	out << out1;
	out << stock.getCurrPrice();
	return out;
}
