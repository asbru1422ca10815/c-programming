/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main(){
	
	int x, y, z;
    scanf("%d %d %d",&x,&y,&z);
    float a, b, c;
    scanf("%f %f %f",&a,&b,&c);
	z = x + y;
	printf("%d", z);  
	printf("%d + %d = %d", x, y, z);
	c = a + b;
	printf("%f", c);
	printf("%.2f + %.2f = %.2f", a, b, c);	
	return 0;
}

