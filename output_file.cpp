#include <iostream>
#include <fstream>
#include <string>
#include <windows.h>

int main()
{
	SetConsoleCP(CP_UTF8);
	SetConsoleOutputCP(CP_UTF8);

	std::string s;
	std::ifstream txt_new("D:\\SL\\txt\\txt_new.txt");

	while (!(txt_new >> s).eof())
	{
		std::cout << s << std::endl;
	}

	txt_new.close();
	
	return 0;
}