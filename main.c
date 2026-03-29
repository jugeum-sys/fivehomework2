#include <stdio.h>
#include <time.h>
#include "my_math.h"

long long fib(int n)
{
	long long a = 1, b = 1, temp;

	for (int i = 3; i <= n; i++)
	{
		temp = a + b;
		a = b;
		b = temp;
	}
	return b;
}
int main()
{
	clock_t start, end;
	double time_used;

	for (int n = 5; n <= 40; n++)
	{
		long long fn = fib(n);
		long long fn1 = fib(n - 1);

		start = clock();

		int result = gcd(fn, fn1);
		end = clock();
		time_used = (double)(end - start) / CLOCKS_PER_SEC;

		printf("n = %d | gcd(f(n), f(n-1)) = %d | time = %f sec\n", n, result, time_used);
	}
	
	return 0;
}