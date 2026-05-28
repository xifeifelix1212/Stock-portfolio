// Copyright (c) 2025 Nathan Greenfield. All rights reserved
#include "portfolio.h"

StockPortfolio::StockPortfolio()
{
	// TODO: Complete function
	std::map<std::string, Stock> socks;
	mStocks = socks;
}

void StockPortfolio::addStock(Stock inStock)
{
	// TODO: Complete function
	std::string key = inStock.getSymbol();
	mStocks.emplace(key, inStock);
}

Money StockPortfolio::getTotalValue() const
{
	// TODO: Fix return value
	Money sum = Money(0);
	for (const auto& [key,stock] : mStocks)
	{
		sum = sum + (stock.getCurrPrice())*(stock.getNumShares());
	}
	return sum;
}

Money StockPortfolio::getOrigValue() const
{
	// TODO: Fix return value
	Money orig = Money(0);
	for (const auto& [key, stock] : mStocks)
	{
		orig = orig + (stock.getPurPrice()) * (stock.getNumShares());
	}
	return orig;
}

Money StockPortfolio::getProfit() const
{
	// TODO: Fix return value
	Money profit = Money(0);
	for (const auto& [key, stock] : mStocks)
	{
		profit = profit + (stock.getChange())*(stock.getNumShares());
	}
	return profit;
}

std::vector<std::string> StockPortfolio::getAlphaList()
{
	// TODO: Fix return value
	std::vector<std::string> alphaList;
	for (const auto& [key, stock] : mStocks)
	{
		alphaList.push_back(stock.getSymbol());
	}
	int size = alphaList.size();
	std::string temp;
	int index = 0;
	int min = 0;
	char cur = 'A';
	char target = 'A';

	for (int i = 0; i < size; i++)
	{
		index = i; //traverse all elements in alphalist 
		for (int j = index + 1; /*element other than at index i*/ j < size; j++)
		{
			//pick the element with the smallest index
			cur = char((alphaList[index]).front());
			target = char ((alphaList[j]).front());
			if (target <= cur)//found a minimum?
			{
				index = j;
			}
			
		}
		//swap current element with the minimum
		min = index;
		temp = alphaList[i];
		alphaList[i] = alphaList[min];
		alphaList[min] = temp;
		
	}
	return alphaList;
}

std::vector<std::string> StockPortfolio::getValueList()
{
	// TODO: Fix return value
	std::vector<std::string> valueList;
	valueList.clear();
	for (const auto& [key, stock] : mStocks)
	{
		valueList.push_back(stock.getSymbol());
	}
	int size = valueList.size();
	std::string temp;
	int index = 0;
	int max = 0;
	Money cur = Money(0);
	Money target = Money(0);
	for (int i = 0; i < size; i++)
	{
		index = i;
		for (int j = index+1; j < size; j++)
		{
			cur = (mStocks[valueList[index]]).getCurrPrice();
			cur = cur * (mStocks[valueList[index]]).getNumShares();
			target = (mStocks[valueList[j]]).getCurrPrice();
			target = target * (mStocks[valueList[j]]).getNumShares();
			if(cur <= target) 
				
			{
				index = j;
			}
		}
		max = index;
		temp = valueList[i];
		valueList[i] = valueList[max];//change the current value to maximum value
		valueList[max] = temp;//change maximum value to minimum value
		
	}

	return valueList;
}

std::vector<std::string> StockPortfolio::getDiffList()
{
	// TODO: Fix return value
	std::vector<std::string> diffList;
	diffList.clear();
	for (const auto& [key, stock] : mStocks)
	{
		diffList.push_back(stock.getSymbol());
	}
	int size = diffList.size();
	std::string temp;
	int index = 0;
	int max = 0;
	Money cur = Money(0);
	Money target = Money(0);
	for (int i = 0; i < size; i++)
	{
		index = i;
		for (int j = index + 1; j < size; j++)
		{
			cur = (mStocks[diffList[index]]).getChange();
			
			target = (mStocks[diffList[j]]).getChange();
			
			if (cur < target)
			{
				index = j;
			}

		}
		max = index;
		temp = diffList[i];
		diffList[i] = diffList[max]; //change the current value to maximum value
		diffList[max] = temp;
	}

	return diffList;
}

bool StockPortfolio::containsStock(std::string inSymbol)
{
	// TODO: Fix return value
	bool result = mStocks.count(inSymbol);
	return result;
}

Stock& StockPortfolio::operator[](std::string inSymbol)
{
	// TODO: Fix return value
	// You don't need to handle this error if the
	// symbol doesn't exist
	return mStocks[inSymbol];
}
