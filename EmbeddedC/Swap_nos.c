# include <stdio.h>

int main(){
	printf("Swapping without using a third variable...\n");
	int a = 2;
	int b = 34;
	printf("Before swapping %d and %d\n",a,b);
	a = a + b;
	b = a - b;
	a = a - b;
	printf("After swapping %d and %d",a,b);
	return 0;
}