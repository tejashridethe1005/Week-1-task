#include <stdio.h>
#include <conio.h>

struct product
{
    int id;
    char name[20];
    int qty;
    float price;
};

void main()
{
    struct product p[5];
    FILE *fp;
    int i, searchId;

    clrscr();

    /* Taking input */
    fp = fopen("data.txt", "w");

    for(i = 0; i < 5; i++)
    {
        printf("\nEnter Product %d Details\n", i + 1);

        printf("Id: ");
        scanf("%d", &p[i].id);

        printf("Name: ");
        scanf("%s", p[i].name);

        printf("Quantity: ");
        scanf("%d", &p[i].qty);

        printf("Price: ");
        scanf("%f", &p[i].price);

        fwrite(&p[i], sizeof(p[i]), 1, fp);
    }

    fclose(fp);

    clrscr();

    /* Displaying data */
    fp = fopen("data.txt", "r");

    printf("ID\tName\tQty\tPrice\n");
    printf("----------------------------\n");

    for(i = 0; i < 5; i++)
    {
        fread(&p[i], sizeof(p[i]), 1, fp);
        printf("%d\t%s\t%d\t%.2f\n",
               p[i].id, p[i].name, p[i].qty, p[i].price);
    }

    fclose(fp);

    /* Searching product */
    printf("\nEnter Id to search: ");
    scanf("%d", &searchId);

    for(i = 0; i < 5; i++)
    {
        if(p[i].id == searchId)
        {
            printf("\nProduct Found");
            printf("\nName: %s", p[i].name);
            printf("\nQuantity: %d", p[i].qty);
            printf("\nPrice: %.2f", p[i].price);
        }
    }

    getch();
}