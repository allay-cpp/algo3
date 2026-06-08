#include <iostream>
using namespace std;

static void count_sort(int* arr, int size)
{
	const int MIN_VAL = 10;
	const int MAX_VAL = 24;
	const int RANGE = MAX_VAL - MIN_VAL + 1;
	int count[RANGE] = { 0 };
	for (int i = 0; i < size; i++) 
	{
		count[arr[i] - MIN_VAL]++;
	}
	int i = 0;
	for (int value = 0; value < RANGE; value++) {
		while (count[value] > 0) {
			arr[i] = value + MIN_VAL;
			i++;
			count[value]--;
		}
	}
}

static void print_array(int* arr, int size)
{
	for (int i = 0; i < size; i++)
	{
		cout << arr[i];
		if (i != size - 1)
		{
			cout << " ";
		}
		else
		{
			cout << endl;
		}
	}
}

int main()
{
	int arr1[30]{ 19, 14, 22, 22, 17, 22, 13, 21, 20, 24, 18, 10, 17, 16, 17, 20, 22, 11, 20, 16, 14, 13, 10, 22, 18, 14, 16, 24, 19, 17 };
	int arr2[40]{ 16, 17, 14, 20, 22, 20, 17, 22, 16, 19, 23, 24, 20, 22, 21, 18, 14, 16, 17, 21, 10, 11, 19, 23, 11, 11, 17, 17, 11, 21, 17, 11, 17, 16, 12, 11, 16, 22, 23, 16 };
	int arr3[45]{ 21, 15, 19, 18, 23, 12, 18, 18, 19, 23, 12, 20, 15, 22, 21, 18, 19, 20, 12, 16, 20, 14, 17, 13, 10, 23, 19, 14, 10, 22, 19, 12, 24, 23, 22, 15, 13, 22, 18, 18, 11, 23, 24, 17, 10 };
	const int sizes[3]{ 30, 40, 45 };
	int* arrays[3]{ arr1, arr2, arr3 };
	
	for (int i = 0; i < 3; i++)
	{
		cout << "Исходный массив: ";
		print_array(arrays[i], sizes[i]);
		merge_sort(arrays[i], sizes[i]);
		cout << "Отсортированный массив: ";
		print_array(arrays[i], sizes[i]);
		cout << endl;
	}
	
	return 0;
}