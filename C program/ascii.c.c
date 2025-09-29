//Program to check whether the given character is alphabet or not
#include <stdio.h>
int main(){
	unsigned char ch = '½';
	scanf("%c", &ch);
	if ((ch >='A' && ch<='Z') || (ch>='a' && ch<='z')) 
		printf("%c is an alphabet", ch);
	else
		printf("%c is not an alphabet",ch);
	return 0;
}
		