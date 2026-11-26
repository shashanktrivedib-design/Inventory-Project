#include <stdio.h>

#define MAX 5

int main()
{
    int   id[MAX] = {0};
    char  name[MAX][20] = {""};
    int   quantity[MAX] = {0};
    float price[MAX] = {0};

    int   choice, i, searchId, amount, found, r;
    float total;

    do
    {
        printf("\n===== INVENTORY SYSTEM =====\n");
        printf("1. Enter products\n");
        printf("2. Display products\n");
        printf("3. Search product\n");
        printf("4. Add stock\n");
        printf("5. Sell stock\n");
        printf("6. Total inventory value\n");
        printf("7. Exit\n");
        printf("Enter your choice: ");
        r = scanf("%d", &choice);
        if (r == EOF)
        {
            choice = 7;
        }
        else if (r != 1)
        {
            while (getchar() != '\n');
            choice = 0;
        }

        switch (choice)
        {
            case 1:
                for (i = 0; i < MAX; i++)
                {
                    printf("\n--- Product %d ---\n", i + 1);
                    printf("Enter ID       : ");
                    scanf("%d", &id[i]);
                    printf("Enter Name     : ");
                    scanf(" %19[^\n]", name[i]);
                    printf("Enter Quantity : ");
                    scanf("%d", &quantity[i]);
                    printf("Enter Price    : ");
                    scanf("%f", &price[i]);
                }
                printf("\nAll %d products saved!\n", MAX);
                break;

            case 2:
                printf("\n%-6s %-20s %-10s %-10s\n", "ID", "Name", "Quantity", "Price");
                printf("------------------------------------------------\n");
                for (i = 0; i < MAX; i++)
                {
                    printf("%-6d %-20s %-10d %-10.2f\n",
                           id[i], name[i], quantity[i], price[i]);
                }
                break;

            case 3:
                found = 0;
                printf("Enter product ID to search: ");
                scanf("%d", &searchId);
                for (i = 0; i < MAX; i++)
                {
                    if (id[i] == searchId)
                    {
                        printf("\nProduct Found!\n");
                        printf("ID       : %d\n", id[i]);
                        printf("Name     : %s\n", name[i]);
                        printf("Quantity : %d\n", quantity[i]);
                        printf("Price    : %.2f\n", price[i]);
                        found = 1;
                    }
                }
                if (found == 0)
                {
                    printf("Product not found.\n");
                }
                break;

            case 4:
                found = 0;
                printf("Enter product ID: ");
                scanf("%d", &searchId);
                for (i = 0; i < MAX; i++)
                {
                    if (id[i] == searchId)
                    {
                        printf("Enter quantity to add: ");
                        scanf("%d", &amount);
                        quantity[i] = quantity[i] + amount;
                        printf("Done! New quantity of %s = %d\n", name[i], quantity[i]);
                        found = 1;
                    }
                }
                if (found == 0)
                {
                    printf("Product not found.\n");
                }
                break;

            case 5:
                found = 0;
                printf("Enter product ID: ");
                scanf("%d", &searchId);
                for (i = 0; i < MAX; i++)
                {
                    if (id[i] == searchId)
                    {
                        found = 1;
                        printf("Enter quantity to sell: ");
                        scanf("%d", &amount);
                        if (amount > quantity[i])
                        {
                            printf("Not enough stock! Only %d available.\n", quantity[i]);
                        }
                        else
                        {
                            quantity[i] = quantity[i] - amount;
                            printf("Done! Remaining quantity of %s = %d\n", name[i], quantity[i]);
                        }
                    }
                }
                if (found == 0)
                {
                    printf("Product not found.\n");
                }
                break;

            case 6:
                total = 0;
                for (i = 0; i < MAX; i++)
                {
                    total = total + quantity[i] * price[i];
                }
                printf("\nTotal inventory value = %.2f\n", total);
                break;

            case 7:
                printf("Goodbye!\n");
                break;

            default:
                printf("Invalid choice, try again.\n");
        }

    } while (choice != 7);

    return 0;
}