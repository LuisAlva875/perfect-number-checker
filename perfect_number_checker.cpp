#include <stdio.h>
 
int checkPerfect(int num); 
int num,isPerfecto,sum=0,i;
 
int main(){
	
	printf("Introduzca un numero:\n");
	scanf("%d",&num);
	
	isPerfecto = checkPerfect(num);
	if(sum==num){
		printf("El numero %d es perfecto.\n", num);
	}
	else
	printf("El numero %d NO es perfecto.\n", num);
 return 0;
}
 
int checkPerfect(int num){
	
	for(i=1; i<num/2+1; i++) {
		if(num%i==0) {
			sum+=i;
		}
	}
}
