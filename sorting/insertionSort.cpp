#include <iostream>
#include <vector>


void insertionSort(std::vector<int> &arr)
{
	for(int i = 0 ; i <= arr.size()-2 ; i++)
	{
		
		
			for(int j = i+1 ; j >= 1; j--)
			{
				if(arr[j] < arr[j-1])
				{
					int temp = arr[j] ;
					arr[j] = arr[j-1];
					arr[j-1] = temp;
				}
				else
				{
					break;
				}
			}
		
	}

	for(auto a : arr)
	{
		std::cout << a << " " ;
	}
}


int main()
{


	std::vector<int> arr {14,9,15,12,6,8,13};

	insertionSort(arr);


	return 0;

}
