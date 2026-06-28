#include <iostream>
#include <vector>
#include <algorithm>

int findMin(std::vector<int> &arr, int startIndex )
{
	int minIndex = startIndex;
	for(int i = startIndex ; i < arr.size() ; i++)
	{
		if(arr[i] < arr[minIndex])
		{
			minIndex = i;
		}
	}

	return minIndex;
}

void selectionSort(std::vector<int> &arr)
{
	int minimum = 0;
	for(int i = 0 ; i <= (arr.size()-2) ; i++) 
	{
		minimum = findMin(arr,i);
		std::swap(arr[i], arr[minimum]);

		std::cout << "After swap : " << std::endl;

		for(auto a : arr)
		{
			std::cout << a << " " ;
		}
		std::cout << std::endl;
	}

/*	for(auto a : arr)
	{
		std::cout << a << " ";
	}*/
}


int main() 
{
	std::vector<int> arr {13,46,13,52,20,9};
	selectionSort(arr);


	return 0;

}
