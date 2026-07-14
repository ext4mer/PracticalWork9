#include <stdio.h>
#include <math.h>

int main() {
	long long x, y;
	scanf("%lld %lld", &x, &y);
	
	long long d = y - x;
	
	if (d == 0) {
		printf("0\n");
		return 0;
	}
	
	long long k = (long long)sqrt((double)d);
	
	if (k * k == d)
		printf("%lld\n", 2 * k - 1);
	else if (d <= k * k + k)
		printf("%lld\n", 2 * k);
	else
		printf("%lld\n", 2 * k + 1);
	
	return 0;
}
