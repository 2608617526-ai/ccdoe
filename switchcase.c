#include <stdio.h>

int main() {
    int kind;
    int price;
    
    printf("Please enter product category (1-Electronics, 2-Clothing): ");
    scanf("%d", &kind);
    
    printf("Please enter product price: ");
    scanf("%d", &price);
    
    switch(kind) {
        case 1:
            if (price > 1000) {
                printf("Electronics get 10%% discount\n");
            } else if (price > 500) {
                printf("Electronics get 5%% discount\n");
            } else {
                printf("Electronics price is low, no discount\n");
            }
            break;
        case 2:
            if (price > 500) {
                printf("Clothing gets 15%% discount\n");
            } else if (price > 200) {
                printf("Clothing gets 8%% discount\n");
            } else {
                printf("Clothing price is low, no discount\n");
            }
            break;
        default:
            printf("Invalid category\n");
    }
    
    return 0;
}