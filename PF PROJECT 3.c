#include<stdio.h>
int main(){
	int n,total;

    printf("How many pizzas do you want? (1, 2, or 3):\n ");
    scanf("%d", &n);

    if (n == 1) total = 8.0;
    else if (n == 2) total = 15.0;
    else if (n == 3) total = 21.0;
    else {
        printf("Invalid number. Please choose 1, 2, or 3.\n");
        return 0;
    }

    printf("You ordered %d pizza(s). Total = $%d\n", n, total);
    return 0;
}
