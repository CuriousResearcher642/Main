# include <stdio.h>
# include <math.h>

float simple_int(float p, float r, float T){
	return p*r*T/100;
}

float compound_int(float p, float r, float T){
	float total_amount = p*pow(1+(r/100),T);
	return total_amount - p;
}

int main(){
	printf("Interest calculator...\n");
	float principle = 500; 	// amount in rupee
	float rate = 5;			// rate in %
	float Time = 7;			// duration in years
	printf("Simple interest is %f\n",simple_int(principle,rate,Time));
	printf("Compound interest is %f\n",compound_int(principle,rate,Time));
	return 0;
}