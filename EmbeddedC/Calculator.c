# include <stdio.h>

float calculate(float x, char c, float y){
	if(c=='+'){
		return (x + y);
	}
	else if(c=='-'){
		return (x - y);
	}
	else if(c=='*'){
		return (x * y);
	}
	else if(c=='/'){
		return (x / y);
	}
	else{
		return 99999999;
	}
}


int main(){
	printf("Simple calculator...\n");
	float value1, value2;
	char oper;
	scanf("%f",&value1);
	scanf(" %c",&oper);
	scanf(" %f",&value2);
	float result = calculate(value1,oper,value2);
	printf("The results is...\n");
	printf("%f %c %f = %f",value1,oper,value2,result);
	return 0;
}