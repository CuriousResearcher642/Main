# include <stdio.h>
float temp_convert(float x){
	return ((x*9)/5)+32;
}


int main(){
	printf("Celcius to Farhenite...\n");
	float degC = 37;
	float degF = temp_convert(degC);
	printf("converted to farhenite %f\n",degF);
	return 0;
}