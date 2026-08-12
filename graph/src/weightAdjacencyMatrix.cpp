#include <iostream>
#include <vector>
#include <iomanip>

using namespace std;

void weightAdjacencyMatrix()
{
	//Input n(nodes), m(edges)
	int n, m;
	std::cin >> n >> m;


	//1-based indexing
	int weightMatrix[n+1][m+1];

	//Initialize all values with 0
	for(int i = 0 ; i <= n ; i++)
	{
		for(int j = 0 ; j <= n ; j++)
		{
			weightMatrix[i][j] = 0;
		}
	}

	for(int i = 0 ; i < m ; i++)
	{
		//Input edges and weight
		int u, v, w;
		std::cin >> u >> v >> w;
		
		weightMatrix[u][v] = w;

		//for undirected graph if u-v is edge then v-u also
		weightMatrix[v][u] = w;

	}

	//Printing Adjacency Matrix with edge weight
	int i = 0;
	while(i <= n)
	{
		std::cout << setw(10) << i << setw(10) ;
		i++;
	}
	std::cout << "\n";

	for(int i = 0 ; i <= n; i++)
	{
		std::cout << i << setw(10) ;
		for(int j = 0 ; j <= n ; j++)
		{
			std::cout << weightMatrix[i][j] << setw(10);
		}
		std::cout << "\n";
	}

}
