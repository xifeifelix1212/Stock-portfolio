#include "money.h"
Money::Money()
{

	// TODO: Complete function
	mCents = 0;
	//mDollars = 0;
}
Money::Money(double inDollars)
{
	// TODO: Complete function
	//mDollars = 0;
	mCents = inDollars * 100;
}
Money::Money(long long inDollars, long long inCents)
{
	// TODO: Complete function
	//Money mDollars = inDollars;
	//mDollars = 0;
	mCents = inCents + 100 * inDollars;
}
Money::Money(long long inCents)
{
	// TODO: Complete function
	//mDollars = 0;
	mCents = inCents;
}

Money::Money(int inCents)
{
	// TODO: Complete function
	//mDollars = 0;
	mCents = inCents;
}

long long Money::getCents() const
{
	// TODO: Fix return value
	return mCents;
}
Money Money::setCents(long long inputCents)
{
	return Money(inputCents);
}

Money& Money::operator+=(Money& right)
{
	// TODO: Fix return value
	setCents(mCents += right.mCents);
	return *this;
	//return *(new Money());
}

Money& Money::operator-=(Money& right)
{
	// TODO: Fix return value
	//return *(new Money());
	setCents(mCents -= right.mCents);
	return *this;
}

Money& Money::operator*=(double right)
{
	// TODO: Fix return value
	//return *(new Money());
	setCents(mCents *= right);

	return *this;
}

Money& Money::operator/=(double right)
{
	// TODO: Fix return value
	//return *(new Money());
	setCents(mCents /= right);
	return *this;
}

Money Money::operator+(const Money& right)
{
	// TODO: Fix return value
	int temp = this->getCents();
	Money* mptr = new Money();
	*mptr = (this->setCents(temp + right.getCents()));
	this->setCents(temp);
	Money result = *mptr;
	delete mptr;
	mptr = nullptr;
	return result;
}

Money Money::operator-(const Money& right)
{
	// TODO: Fix return value
	int temp = this->getCents();
	Money* mptr = new Money();
	*mptr = (this->setCents(temp - right.getCents()));
	this->setCents(temp);
	Money result = *mptr;
	delete mptr;
	mptr = nullptr;
	return result;
}

Money Money::operator*(double right)
{
	// TODO: Fix return value
	int temp = this->getCents();
	Money* mptr = new Money();
	*mptr = (this->setCents(temp * right));
	this->setCents(temp);
	Money result = *mptr;
	delete mptr;
	mptr = nullptr;
	return result;
}

Money Money::operator/(double right)
{
	// TODO: Fix return value
	int temp = this->getCents();
	Money* mptr = new Money();
	*mptr = (this->setCents(temp / right));
	this->setCents(temp);
	Money result = *mptr;
	delete mptr;
	mptr = nullptr;
	return result;
}

bool Money::operator==(const Money& right) const
{
	// TODO: Fix return value

	return (this->getCents() == right.mCents);
}

bool Money::operator!=(const Money& right) const
{
	// TODO: Fix return value
	return !(this->getCents() == right.mCents);
}

bool Money::operator<(const Money& right) const
{
	// TODO: Fix return value
	return (this->getCents() < right.mCents);
}

bool Money::operator>(const Money& right) const
{
	// TODO: Fix return value
	return (this->getCents() > right.mCents);
}
bool Money::operator<=(const Money& right) const
{
	// TODO: Fix return value
	return (this->getCents() <= right.mCents);
}

bool Money::operator>=(const Money& right) const
{
	// TODO: Fix return value
	return (this->getCents() >= right.mCents);
};
std::ostream& operator<<(std::ostream& out, const Money& money)
{
	// TODO: Fix return value

	long long centAmountRaw = money.getCents();
	int decimal = centAmountRaw % 100;
	if (centAmountRaw >= 0)
	{
		out << "$" << int(centAmountRaw / 100) << ".";

		if (decimal <= 9 && decimal >= 0)
		{

			out << "0" << decimal;
		}
		//handles decimals from 0.01 to 0.09
		else
		{
			out << decimal;
		}
		//handles decimals from 0.10 to 0.99
	}
	else //if negative
	{
		out << "$" << "-" << int(-centAmountRaw / 100) << ".";
		if (decimal <= 0 && decimal >= -9)
		{

			out << "0" << -decimal; //turns .-09 to .09
		}
		//handles decimals from 0.01 to 0.09
		else
		{
			out << -decimal;
		}
		//handles decimals from 0.10 to 0.99
	}

	return out;
}

std::istream& operator>>(std::istream& in, Money& money)
{
	// TODO: Fix return value
	double s = 0;
	in >> s;
	money = Money(s);
	return in;
}
