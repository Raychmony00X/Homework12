#include <iostream>
#include <fstream>

int main()
{
	std::ifstream arr_txt("D:\\SL\\txt\\in_arr.txt");
	
	int size;
	arr_txt >> size;

	int* arr = new int[size];

	for(int i = 0; i < size; ++i)
	{
		arr_txt >> arr[i];
	}
	
	arr_txt.close();

	for (int i = size - 1; i >= 0; --i)
	{
		std::cout << arr[i];
		if (i > 0) std::cout << " ";
	}
	std::cout << std::endl;

	delete[] arr;


	return 0;
}

