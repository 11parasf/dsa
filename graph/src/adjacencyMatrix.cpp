#include "../include/adjacencyMatrix.hpp"

#include <iostream>
#include <vector>
#include <iomanip>
using namespace std;

void adjacencyMatrix()
{
	int n, m ;
	std::cin >> n >> m;


	//Adjacency Matrix 1-based indexing
	int adjacencyMatrix[n+1][m+1];

	//Adjacency Matrix 0-based indexing
	//int adjacencyMatrix[n]p[m];
	

	for(int i = 0 ; i < m ; i++)
	{
		int u, v;
		std::cin >> u >> v;

		//Adding the edges
		adjacencyMatrix[u][v] = 1;
		//For unidrected graph if edge is b/w (u,v) then also in (v,u)
		adjacencyMatrix[v][u] = 1;

	}
	//Printing the Adjacency Matrix
	int i = 0 ;
	while(i <= n)
	{
		//0- Based Indexing
		std::cout << setw(10) << i << setw(10) ;
		i++;
	}
	std::cout << "\n";
	for(int i= 0 ; i <= n ; i++)
	{
		std::cout << i << setw(10);
		for(int j = 0 ; j <= n ; j++)
		{
			if(adjacencyMatrix[i][j] == 1)
			{
				std::cout <<  adjacencyMatrix[i][j] << setw(10) ;
			}
			else
			{
				std::cout << 0 << setw(10);
			}

		}
		
	//	std::cout << adjacencyMatrix[i][3];
		std::cout << "\n";
	}
}










