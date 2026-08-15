#include <iostream>

int fact(int num)
{
	if(num == 0) return 1;
	return num * fact(num-1);
}

int main()
{
	int n {0};
	std::cin >> n ;

	int factorial = fact(n);
	std::cout << "Factorial of " << n << " = " << factorial << "\n" ;

	return 0;

}
