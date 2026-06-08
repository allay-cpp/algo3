#include <iostream>
using namespace std;

static void merge(int* arr, int n1, int n2)
{
	int* L = new int[n1];
	int* R = new int[n2];

	for (int i = 0; i < n1; ++i)
	{
		L[i] = arr[i];
	}
	for (int j = 0; j < n2; ++j)
	{
		R[j] = arr[n1 + j];
	}
	int i = 0;
	int j = 0;
	int k = 0;
	while (i < n1 && j < n2)
	{
		if (L[i] <= R[j])
		{
			arr[k++] = L[i++];
		}
		else
		{
			arr[k++] = R[j++];
		}
	}
	while (i < n1)
	{
		arr[k++] = L[i++];
	}
	while (j < n2)
	{
		arr[k++] = R[j++];
	}

	delete[] L;
	delete[] R;
}

static void merge_sort(int* arr, int size) {
	if (size <= 1)
	{
		return;
	}
	int mid = size / 2;
	merge_sort(arr, mid);
	merge_sort(arr + mid, size - mid);
	merge(arr, mid, size - mid);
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