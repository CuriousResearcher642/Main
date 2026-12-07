# include <stdio.h>
# include <math.h>

int convert(int n){
	int sum = 0;
	int power_2 = 0;
	while(n>0){
		int digit = n % 10; // get the last digit 
		sum = sum + digit*pow(2,power_2);
		power_2 ++;
		n = n/10;
	}
	return sum;
}


int main(){
	printf("Number conversion...\n");
	int n;
	printf("Enter binary number\n");
	scanf("%d",&n);
	int decimal_result = convert(n);
	printf("Decimal representation of %d is %d",n,decimal_result);
	return 0;
}