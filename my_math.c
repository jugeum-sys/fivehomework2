#include <stdio.h>
#include "my_math.h"

int gcd(int a, int b)
{
	if (b == 0)
		return a;
	else
		return gcd(b, a % b);
}