#include <iostream>
#include <unordered_map>
#include <fstream>
#include <string>
#include "files.h"
#include "Open&Close.h"

using namespace std;


int main()
{
	unsigned int key;
	bool indicator;

	file105.open("105.txt", ios::in);
	file104.open("104.txt", ios::in);

	//cout << "file105" << file105.is_open() << endl;

	openFiles();


	indicator = checkFiles(); //check if files will open
	//checkFiles() returns either a 1 or 0, will it be able to be assigned 
	//to a boolean value??

	//1 == file error, 0 == proceed

	if (indicator)
	{
		cout << "File error!" << endl;
		return 1;
	}
	

	prepareFiles();
	//105, 104, 12
	
	cout << "Please choose a file from the options below!" << endl;
	cout << "   (12)" << endl << "   (105)" << endl << "   (104)" << endl;
	cout << "	(4)"  << endl << "	(2)" << endl;

	cin >> key;

	while (item.find(key) == item.end()) //if key doesn't exist
	{
		cout << "Invalid input, please actually read the prompt next time!" << endl;
		cin >> key;
		cout << endl;
	}

	processChoice(key);

	

	return 0;
}

