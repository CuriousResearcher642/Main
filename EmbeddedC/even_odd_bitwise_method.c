# include <stdio.h>

int main(){
	printf("Even odd using bitwise AND...\n");
	int n = 34;
	if(n & 1)
		printf("%d is odd\n", n);
	else
		printf("%d is even\n", n);
	return 0;
}