#include <stdio.h>
#include <string.h>
struct cars
{
    char company[20];
    char model[20];
    float ex_price;
    float onroad;
};
int main()
{
    struct cars car[50];  
    int n=0;
    int choice;
     do
    {
        printf("\nMenu:\n");
        printf("1)Add Car Data\n");
        printf("2)Display Car Data\n");
        printf("3)Sort Car Data by On-Road Price\n");
        printf("4)Search for a Car\n");
        printf("5)Exit\n");
        printf("Enter your choice: ");
        scanf("%d",&choice);

         if (choice==1)
        {

            printf("\nEnter number of data inputs: ");
            scanf("%d", &n);

            for (int i=0;i<n;i++)
            {
                printf("\nEnter Company: ");
                scanf("%s", car[i].company);
                printf("Enter Model: ");
                scanf("%s", car[i].model);
                printf("Enter Ex-Showroom Price: ");
                scanf("%f", &car[i].ex_price);

                car[i].onroad = car[i].ex_price * 1.4;
            }
        }
        
        else if(choice==2)
        {
            if (n==0)
            {
                printf("\nNo car data!\n");
            }
            else
            {
                printf("\nCars List:\n");
                printf("| Sr no.   | Company           | Model              | OnRoad Price        |\n");

                for (int k=0;k<n;k++)
                {
                    int l = k + 1;
                    printf("| %-8d | %-17s | %-18s | %-19.2f |\n", l, car[k].company, car[k].model, car[k].onroad);
                }
            }
        }
        else if(choice==3)
        {
            {
                int t;
                char y[20], u[20];

                for (int c=0;c<n;c++)
                {
                    for (int a=c+1;a<n;a++)
                    {
                        if (car[a].onroad > car[c].onroad)
                        {
                            t=car[c].onroad;
                            car[c].onroad=car[a].onroad;
                            car[a].onroad=t;

                            strcpy(y, car[c].company);
                            strcpy(car[c].company, car[a].company);
                            strcpy(car[a].company, y);

                            strcpy(u, car[c].model);
                            strcpy(car[c].model, car[a].model);
                            strcpy(car[a].model, u);
                        }
                    }
                }

                printf("\nCars sorted by On-Road Price in descending order.\n");
            }
        }
        else if (choice == 4)
        {
            int searchChoice;
            printf("\nSearch by:\n");
            printf("1)Company\n");
            printf("2)Model\n");
            printf("3)On-Road Price Range\n");
            printf("Enter your choice: ");
            scanf("%d",&searchChoice);

            if (searchChoice==1)
            {
                char searchCompany[20];
                printf("\nEnter Company to search: ");
                scanf("%s", searchCompany);

                int found=0;
                for (int i=0;i<n;i++)
                {
                    if (strcmp(car[i].company, searchCompany)==0)
                    {
                        printf("\nCar found: \n");
                        printf("| Company           | Model              | Ex-Showroom Price  | On-Road Price       |\n");
                        printf("| %-17s | %-18s | %-19.2f | %-19.2f |\n", car[i].company, car[i].model, car[i].ex_price, car[i].onroad);
                        found=1;
                    }
                }
                if (!found)
                {
                    printf("\nNo cars found for this company!\n");
                }
            }
            else if(searchChoice==2)
            {
                char searchModel[20];
                printf("\nEnter Model to search: ");
                scanf("%s", searchModel);

                int found=0;
                for (int i=0;i<n;i++)
                {
                    if (strcmp(car[i].model, searchModel) == 0)
                    {
                        printf("\nCar found: \n");
                        printf("| Company           | Model              | Ex-Showroom Price  | On-Road Price       |\n");
                        printf("| %-17s | %-18s | %-19.2f | %-19.2f |\n", car[i].company, car[i].model, car[i].ex_price, car[i].onroad);
                        found = 1;
                    }
                }
                if (!found)
                {
                    printf("\nNo cars found for this model!\n");
                }
            }
            else if (searchChoice==3)
            {
                float minPrice, maxPrice;
                printf("\nEnter the minimum on-road price: ");
                scanf("%f", &minPrice);
                printf("Enter the maximum on-road price: ");
                scanf("%f", &maxPrice);

                int found=0;
                for (int i=0;i<n;i++)
                {
                    if (car[i].onroad >= minPrice && car[i].onroad <= maxPrice)
                    {
                        printf("\nCar found: \n");
                        printf("| Company           | Model              | Ex-Showroom  Price  | On-Road Price       |\n");
                        printf("| %-17s | %-18s | %-19.2f | %-19.2f |\n", car[i].company, car[i].model, car[i].ex_price, car[i].onroad);
                        found = 1;
                    }
                }
                if (!found)
                {
                    printf("\nNo cars found in this price range!\n");
                }
            }
            else
            {
                printf("\nInvalid search choice!\n");
            }
        }
        else if (choice==5)
        {
            printf("\nExiting!\n");
        }
        else
        {
            printf("\nInvalid choice!\n");
        }

    } while (choice!=5);

    return 0;
}