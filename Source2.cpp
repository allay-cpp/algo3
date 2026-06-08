#include <iostream>
using namespace std;

static int partition(int* arr, int n)
{
	int pivot = arr[0];
	int left = 0;
	int right = n - 1;
	while (true)
	{
		while (arr[left] < pivot)
		{
			++left;
		}
		while (arr[right] > pivot)
		{
			--right;
		}
		if (left >= right)
		{
			return right;
		}
		int temp = arr[left];
		arr[left] = arr[right];
		arr[right] = temp;
		++left;
		--right;
	}
}

static void quick_sort(int* arr, int size)
{
	if (size <= 1)
	{
		return;
	}
	int pivot = partition(arr, size);
	quick_sort(arr, pivot + 1);
	quick_sort(arr + pivot + 1, size - (pivot + 1));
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
	int arr1[10]{ 3, 43, 38, 29, 18, 72, 57, 61, 2, 33 };
	int arr2[15]{ 88, 91, 87, 59, 53, 49, 29, 16, 4, 27, 28, 89, 2, 25, 74 };
	int arr3[18]{ 24, 66, 20, 79, 30, 16, 19, 62, 94, 59, 0, 7, 59, 90, 84, 60, 95, 62 };
	const int sizes[3]{ 10, 15, 18 };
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