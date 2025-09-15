#include<stdio.h>
int main(){
int n, size, crust, hour, way;
    char ID, extra;
    float total = 0.0, discount;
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

    printf("Do you want extra cheese? (Y/N):\n ");
    if (scanf(" %c", &extra) != 1) return 0;

    if (extra == 'Y') {
        float cheese = 1.5 * n; 
        total += cheese;
    }
    
    printf("Enter current hour (0-23):\n ");
    scanf("%d", &hour);

    if (hour >11 && hour < 14) {
        float discount = total * 0.10;
        total -= discount;
        printf("Discount applied: $%f\n", discount);
        printf("Discounted total = $%f\n", total);
    } else {
        printf("No discount applied.\n");
    }
    
    printf("Do you have a student ID? (Y/N):\n ");
    scanf(" %c", &ID);

    if (ID == 'Y') {
        total -= 2.0;
        printf("Student discount applied:");
    } else {
        printf("No student discount.\n");
     }
   
	
    printf("Pick up or Delivery?\n(1.Pick up, 2.Delivery)\n");
    scanf("%d", &way);
    if (way == 2) {
        total += 3.0;
        printf("Delivery charge of $3 is added.\n");
        
    } else if (way == 1) {
        printf("No delivery fee included.\n");
        
    } else {
        printf("Invalid selection.\n");
    }
    printf("\n--- Receipt ---\n");
    printf("Total pizzas: %d\n", n);
     if (n == 3 && crust == 2) {
        printf("You get free garlic bread!\n");
    } else {
        printf("No free garlic bread for this order.\n");
    }
    printf("Final Cost: $%f\n", total);
}

