#include <iostream>
#include <fstream>

int main()
{
	std::ifstream matrix_txt("D:\\SL\\txt\\in_arr.txt");

	int rows, cols;
	matrix_txt >> rows >> cols;
	

	int** matrix = new int*[rows];
	for (int i = 0; i < rows; ++i)
	{
		matrix[i] = new int[cols];
	}

	for(int i = 0; i < rows; ++i)
	{
	for(int j = 0; j < cols; ++j)
	{
		matrix_txt >> matrix[i][j];
	}
	}
	
	matrix_txt.close();

	
	for(int i = 0; i < rows; ++i)
	{
	for(int j = cols - 1; j >= 0; --j)
	{
		std::cout << matrix[i][j] << "\t";
	}
	std::cout << std::endl;
	}
	
	
	for(int i = 0; i < rows; ++i)
	{
		delete[] matrix[i];
	}
	delete[] matrix;

	return 0;
}



