#include <iostream>
#include <vector>


void adjacencyList()
{
	//MOTIVE of adjacency list - to get all the adjacent node of a particular node
	
	//Get node(n) and edges(m)
	int n , m;
	std::cin >> n >> m;

	
	//Create Adjacency List using array of vector
	//1-based indexing
	std::vector<int> adjacencyList[n+1];
	

	/*
	0 -> {..}
	1 -> {...}
	2 -> {}
	3 -> {}
	4 -> {}
	5 -> {}

	*/

	for(int i = 0 ; i < m ; i++) 
	{
		int u, v;
		std::cin >> u >> v;

		adjacencyList[u].push_back(v);

		//For unidrected graph
		adjacencyList[v].push_back(u);

	}


	//Printing the Adjacency List
	for(int i = 0 ;i <= n; i++)
	{
		std::cout << i << " -> {" ;
		for(const auto &a : adjacencyList[i])
		{
			std::cout << a << ", " ;
		}
	/*	for(int j = 0 ; j < adjacencyList[i].size() ; i++)
		{
			std::cout << adjacencyList[i][j] << ", " ;
		}*/
		std::cout << "}" << std::endl;
	}
}
