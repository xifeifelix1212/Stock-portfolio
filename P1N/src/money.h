// Copyright(c) 2026 Nathan Greenfield.All rights reserved
#pragma once
#pragma once

#include <iostream>
using std::cin;
using std::cout;
using std::endl;
class Money
{
private:
	long long mCents;
	//int mDollars;
	//int mDimes;//<-temp variable for the decimal places

public:
	// Constructors
	Money();
	Money(long long inDollars, long long inCents);
	Money(double inDollars);
	Money(long long inCents);
	Money(int inCents);

	// Getters
	//returns a long long
	long long getCents() const;

	// Setters
	Money setCents(long long inputCents);

	// Arithmetic assignment operators
	Money& operator+=(Money& right);
	Money& operator-=(Money& right);
	Money& operator*=(double right);
	Money& operator/=(double right);

	// Comparison operators
	bool operator<(const Money& right) const;
	bool operator>(const Money& right) const;
	bool operator<=(const Money& right) const;
	bool operator>=(const Money& right) const;
	bool operator==(const Money& right) const;
	bool operator!=(const Money& right) const;

	// Binary arithmetic operators
	Money operator+(const Money& right);
	Money operator-(const Money& right);
	Money operator*(double right);
	Money operator/(double right);

	// Stream operators
	friend std::ostream& operator<<(std::ostream& out, const Money& money);
	friend std::istream& operator>>(std::istream& in, Money& money);
};