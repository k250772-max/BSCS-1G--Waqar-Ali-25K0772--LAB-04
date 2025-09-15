#include<stdio.h>
int main(){
	int price=8, count;

    printf("A small pizza costs $%d.\nHow many small pizzas do you want?\n ", price);
    scanf("%d", &count);

    if (count > 1) {
        printf("Check our multi-pizza deals.\n");
    } else if (count == 1) {
        printf("Your total is $%d.\n", price);
    } else {
        printf("Invalid number.\n");
    }
    return 0;
}
