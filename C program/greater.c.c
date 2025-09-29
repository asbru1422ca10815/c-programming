//Program to find greatest of two values
#include <stdio.h>
int main(){
	int x, y;
	scanf("%d%d", &x, &y);
	if (x > y)
		printf("%d is greater", x);
	else
		printf("%d is greater", y);
	double a, b;
	scanf("%lf %lf", &a, &b);
	printf("%g is greater", a > b ? a: b);
	return 0;	
}