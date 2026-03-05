#pragma once
#include <unordered_map>
#include <fstream>
#include "files.h"

using namespace std;

void openFiles()
{
	file12.open("12.txt", ios::in);
	file104.open("104.txt", ios::in);
	file104.open("105.txt", ios::in);
	file4.open("4.txt", ios::in);
	file2.open("2.txt", ios::in);
}

void closeFiles()
{
	file12.close();
	file104.close();
	file105.close();
	file4.close();
	file2.close();
}