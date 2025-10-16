#include <iostream>
using namespace std;

template <class T>
void Init(T arr[], int size1, int size2)
{
	for (int i = 0; i < size1; i++)
	{
		for (int j = 0; j < size2; j++)
		{
			arr[i][j] = rand() % 10;
		}
	}
} 

template <class T>
void Print(T arr[], int size1, int size2)
{
	for (int i = 0; i < size1; i++)
	{
		for (int j = 0; j < size2; j++)
		{
			cout<<arr[i][j]<<"\t";
		}
		cout << endl << endl;
	}
}

template <class T>
T MainMax(T arr[], int size1, int size2)
{
	T max = arr[0][0];

	for (int i = 0; i < size1; i++)
	{
		for (int j = 0; j < size2; j++)
		{
			if (arr[i][j] > max)
			{
				max = arr[i][j];
			}
		}
	}
	return max;
}

template <class T>
T MainMin(T arr[], int size1, int size2)
{
	T min = arr[0][0];

	for (int i = 0; i < size1; i++)
	{
		for (int j = 0; j < size2; j++)
		{
			if (arr[i][j] < min)
			{
				min = arr[i][j];
			}
		}
	}
	return min;
}

int main()
{
	int arr[5][5];
	Init(arr, 5, 5);
	Print(arr, 5, 5);
	
}