# include <stdio.h>

int main(){
	int a = 45;
	int b = -90;
	unsigned int c = 10;
	printf("%d\n",a+b);
	printf("%d\n",a+c);
	printf("%d\n",b+c);
	unsigned int d = -34; // even though d is unsigned, it will be converted to signed and then printed
	// this is called as wrap around, the value of d will be 4294967262.
	printf("%u\n",d);
	return 0;
}

