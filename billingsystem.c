// Billing system
#include <stdio.h>

// Function declarations
void EntryMessage();
void ConsumerDetails(char Name[50], char Mobile[11]);
void ItemDetails(float *price, float *quantity);

void EntryMessage() {
    printf("##############################\n");
    printf("             D-Mart           \n");
    printf("        V.V.Nagar, Anand      \n");
    printf("##############################\n");
}

void ConsumerDetails(char Name[50], char Mobile[11]) {
    printf("Enter Name: ");
    scanf("%s", Name);
    printf("Enter Mobile No: ");
    scanf("%s", Mobile);
    printf("------------------------------\n");
    printf("Name: %s\n", Name);
    printf("Mobile No: %s\n", Mobile);
    printf("Bill No: 1\n");
}

void ItemDetails(float *price, float *quantity) {
    printf("Enter the price of the item: ");
    scanf("%f", price);
    printf("Enter the quantity: ");
    scanf("%f", quantity);
}

int main() {
    char Name[50];
    char Mobile[11];
    float price, quantity, total, GrandTotal;

    EntryMessage();
    ConsumerDetails(Name, Mobile);
    ItemDetails(&price, &quantity);

    total = price * quantity;
    GrandTotal = total + (total * 18.0 / 100.0);  // Including 18% GST

    printf("\n");
    printf("Total (without tax): %.2f\n", total);
    printf("Grand Total (with 18%% GST): %.2f\n", GrandTotal);
    printf("\n");

    printf("Thank You!\n");
    printf("Come Again\n");

    return 0;
}