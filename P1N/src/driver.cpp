// Copyright (c) 2025 Nathan Greenfield. All rights reserved
#include "driver.h"
#include "strlib.h"
bool buyStock(StockPortfolio& inPort, const std::string& inString)
{
	// TODO: complete and replace return value
	//split the input string to the vector
	std::vector<std::string> stockvec = strSplit(inString, '|');
	//read the money 
	std::istringstream issm(stockvec[2]);
	Money value = Money(0);
	issm >> value;
	std::istringstream isss(stockvec[3]);
	double shares = 0;
	isss >> shares;
	Stock socks = Stock(stockvec[1], stockvec[0], value, shares);
	inPort.addStock(socks);
	return true;
}

bool updateStock(StockPortfolio& inPort, const std::string& inString)
{
	// TODO: complete and replace return value
	std::vector<std::string> stockvec = strSplit(inString, '|');
	if (inPort.containsStock(stockvec[0]))
	{
		std::istringstream issm(stockvec[1]);
		Money value = Money(0);
		issm >> value;
		inPort[stockvec[0]].setCurrentPrice(value);
		return true;
	}
	else
	{
		return false;
	}
	
}

bool processFile(StockPortfolio& inPort, const std::string& inString)
{
	// TODO: complete and replace return value
	std::ifstream myfile(inString);
	if (myfile.is_open())
	{
		std::vector<std::string> filevec;
		std::string str;
		//vector that either has parameters for constructing stock or updating stock
		std::vector<std::string> splitted;
		while (!myfile.eof())
		{
			//populating the vector with the strings that has stock info
			std::getline(myfile, str);
			filevec.push_back(str);
			
		}
		for (int i = 0; i < filevec.size(); i++)
		{
			splitted = strSplit(filevec[i], '|');
			if (splitted.size()<=1)
			{
				continue;
			}
			else if (splitted.size() > 2)
			{
				std::string sockstr;
				for (int j = 0; j < splitted.size(); j++)
				{
					sockstr = sockstr + splitted[j] + "|";
				}
				sockstr.pop_back();
				buyStock(inPort, sockstr);
			}
			else 
			{
				std::string sockstr;
				//remove the + sign
				splitted[0] = (splitted[0]).substr(1);
				for (int j = 0; j < splitted.size(); j++)
				{
					sockstr = sockstr + std::string(splitted[j]) + "|";
				}
				sockstr.pop_back();
				sockstr.substr(1);
				updateStock(inPort, sockstr);
			}
		}
		return true;
	}
	else
	{
		return false;
	}
}
