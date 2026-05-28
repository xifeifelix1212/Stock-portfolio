// Copyright (c) 2025 Nathan Greenfield. All rights reserved
#include "strlib.h"

std::vector<std::string> strSplit(const std::string& str, char splitChar)
{
	// TODO: complete and replace return value
	std::vector<std::string> retVec;
	int index = 0;
	std::string strTemp = str;

	while (index < strTemp.length())
	{
		if (strTemp[index] == splitChar)
		{
			retVec.push_back(strTemp.substr(0, strTemp.find(splitChar)));
			strTemp = strTemp.substr(index + 1);
			index = 0;
		}
		else
		{
			index = index + 1;
		}
	}
	retVec.push_back(
		strTemp); //get the last part of the string that does not end with the delimiter

	return retVec;
}
