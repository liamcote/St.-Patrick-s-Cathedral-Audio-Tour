#pragma once
#include <string>
#include <fstream>
#include <unordered_map>
#include <iostream>

using namespace std;

unordered_map<int, fstream> item;

fstream file12; //stained glass
fstream file104; //Statue of st patrick
fstream file105; //Guy Vickery Pinfield
fstream file4; //Acts of Rememberance
fstream file2; //who is st patrick


int checkFiles()//returns either 1 or 0
{

	if (!file12.is_open())
	{
		cout << "File 12 couldn't open" << endl;
		return 1;
	}
	if (!file104.is_open())
	{
		cout << "File 104 couldn't open" << endl;
		return 1;
	}
	if (!file105.is_open())
	{
		cout << "File 105 couldn't open" << endl;
		return 1;
	}
	if (!file4.is_open())
	{
		cout << "File 4 couldn't open" << endl;
		return 1;
	}
	if (!file2.is_open())
	{
		cout << "File 4 couldn't open" << endl;
		return 1;
	}
	
	return 0;
};

void prepareFiles()
{
	//Need to use emplace() and move() b/c fstream isn't copy-constructable
	item.emplace(12, move(file12));
	item.emplace(104, move(file104));
	item.emplace(105, move(file105));
}

void printFile(const unsigned int &key)
{
	string line;
	auto& file = item.at(key);

	while (std::getline(file, line))
	{
		cout << line << endl;
	}

}

void processChoice(const unsigned int &x) //processses the user's choice, opens corresponding file
{
	
	
	switch (x)
	{
		case 12:
		{
			printFile(12);
			break;
		}
		case 104:
		{
			printFile(104);
			break;
		}
		case 105:
		{
			printFile(105);
			break;
		}
	}

}








