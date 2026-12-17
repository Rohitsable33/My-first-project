#include <stdio.h>

struct Item {
    char name[30];
    int quantity;
    float price;
};

void showBill(struct Item items[], int n) {
    float total = 0;

    printf("\n----------- SHOPPING BILL -----------\n");
    printf("Item\t\tQty\tPrice\tAmount\n");

    for (int i = 0; i < n; i++) {
        float amount = items[i].quantity * items[i].price;
        printf("%-15s %d\t%.2f\t%.2f\n",
               items[i].name, items[i].quantity,
               items[i].price, amount);
        total += amount;
    }

    printf("-------------------------------------\n");
    printf("Total Bill: Rs. %.2f\n", total);
    printf("-------------------------------------\n");
}

int main() {
    struct Item items[20];
    int n;

    printf("SHOPPING BILL CALCULATOR\n");
    printf("How many items do you want to enter? (1-20): ");
    scanf("%d", &n);

    if (n < 1 || n > 20) {
        printf("Please enter a number from 1 to 20.\n");
        return 0;
    }

    for (int i = 0; i < n; i++) {
        printf("\nEnter name of item %d (one word): ", i + 1);
        scanf("%29s", items[i].name);

        printf("Enter quantity: ");
        scanf("%d", &items[i].quantity);

        printf("Enter price per item: ");
        scanf("%f", &items[i].price);
    }

    showBill(items, n);
    return 0;
}
