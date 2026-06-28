#include <iostream>
#include <vector>


void bubbleSort(std::vector<int> &arr)
{
	bool swap = false;
	for(int i = arr.size()-1; i >= 1; i--)
		{
			for(int j = 0 ; j <= i-1; j++)
			{
				if(arr[j] > arr[j+1])
				{
					int temp = arr[j];
					arr[j] = arr[j+1];
					arr[j+1] = temp;
					swap = true;
				}
			}
			if(swap == false) break;
			std::cout << "Testing no. : ";
			std::cout << i << " " << std::endl;
		}
	for(auto a : arr)
	{
		std::cout << a << " ";
	}
}


int main()
{
	std::vector<int> arr {9,12,14,15,16};
	bubbleSort(arr);


	return 0;
}

