#include <iostream>
#include <fstream>

int main()
{
	setlocale(LC_ALL, "rus");

	std::ofstream user_arr("D:\\SL\\txt\\in_arr.txt");

	
	int size;
	std::cout << "Введите размер массива: ";
	std::cin >> size;
	std::cout << std::endl;


	int* arr = new int[size];
	
	
	for(int i = 0; i < size; ++i)
	{
		std::cout << "arr[" << i << "] " << "= ";
		std::cin >> arr[i];
		std::cout << std::endl;
	}

	for (int i = 0; i < size; ++i)
	{
		std::cout << arr[i] << " ";
	}
	std::cout << std::endl;
	
	
	user_arr << size << std::endl;
	

	for (int i = size - 1; i >= 0; --i)
	{
		user_arr << arr[i];
		if (i > 0) std::cout << " ";
	}
	
	user_arr.close();
	delete[] arr;

	return 0;
}

