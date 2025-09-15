#include<stdio.h>
int main(){                                       
	int n, crust,  size;
	float total=0;
    printf("Which size would you like?\n1. Small, 2. Medium, 3. Large.\n");
    scanf("%d", &size);
    printf("How many pizzas? (1, 2, or 3):\n ");
    scanf("%d", &n);
    printf("Choose crust (1=Regular $0, 2=Thin $1 per pizza, 3=Stuffed $2 per pizza):\n ");
    scanf("%d", &crust);
    if(size==1){
    	if(n==1){
    	    total=8;
		}
		else if(n==2){
			total=15;
		}
		else if(n==3){
			total=21;
		}
	}
	if(size==2){
    	if(n==1){
    		total=10;
		}
		else if(n==2){
			total=20;
		}
		else if(n==3){
			total=30;
		}
	}
	if(size==3){
    	if(n==1){
    		total=15;
		}
		else if(n==2){
			total=30;
		}
		else if(n==3){
			total=45;
		}
	}
	 if(crust==2){
	 	total=total+1*n; 
	 } 
	 else if (crust==3){
	 	total=total+2*n;
	 }
    printf("New total after crust = $%f\n", total);
    return 0;
}
