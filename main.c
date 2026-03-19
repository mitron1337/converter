#include <stdlib.h>
#include <stdio.h>
#define USD_TO_UZS 12700
#define EUR_TO_UZS 13800
#define USD_TO_EUR 0.92

float celsius_to_fahrenheit(float c){
    return c * 9.0/ 5.0 +32;
}
float fahrenheit_to_celsius(float f){
    return (f-32) * 5.0 /9.0;
}

int main(void){
    int choice;
    do
    {
        printf("1. Valyutya\n2. Temperatura\n3. chiqish");
        scanf("%d", &choice);
        float sum;
        switch (choice)
        {
        case 1:
            choice = 0;
            printf("1. USD/UZS\n2. EUR/UZS\n3. USD/EUR");
            scanf("%d",&choice);
            printf("sonni kirting");
            scanf("%f", &sum);
            if(choice == 1){
                int final;
                final = sum * USD_TO_UZS;
                printf("natija: %.2f\n hozirgi kurs:%.2f\n", final, USD_TO_UZS);
            }
            else if(choice == 2){
                int final;
                final = sum*EUR_TO_UZS;
                printf("natija: %.2f\n hozirgi kurs:%.2f\n", final, EUR_TO_UZS);
            }
            else if (choice ==3){
                int final;
                final = sum*USD_TO_EUR;
                printf("natija:%.2f\n hozirgi kurs: %.2f\n", final,USD_TO_EUR);
            }
            else printf("hato");
            break;
        case 2:
            choice = 0;
            printf("1. Selsiya/faringeyt\n 2.faringeyt/selsiya");
            scanf("%d", &choice);
            printf("sonni kiriting");
            scanf("%f", &sum);
            if (choice == 1){
              float result = celsius_to_fahrenheit(sum);  
              printf("natija: %.2f\n", result);
            }
            else if (choice == 2){
              float result = fahrenheit_to_celsius(sum);  
              printf("natija: %.2f\n", result);
            }
            break;
        
        default:
            break;
        }
    } while (choice != 3);
    
    
    
    return 0;
}