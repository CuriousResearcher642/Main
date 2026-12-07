# include <stdio.h>
# include <math.h>

int convert(int n){
	int sum = 0;
	int power = 0;
	while (n > 0){
		sum = sum + (n%2)*pow(10,power);
		power ++;
		n = n/2;
	}
	return sum;
}


int main(){
	printf("Number conversion...\n");
	int n;
	printf("Enter decimal number\n");
	scanf("%d",&n);
	int binary_result = convert(n);
	printf("Binary representation of %d is %d",n,binary_result);
	return 0;
}