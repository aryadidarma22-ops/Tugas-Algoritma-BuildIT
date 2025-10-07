#include <stdio.h>

int main() {
    int jumHari;
    int max = 0;
    int count = 0;
    scanf("%d", &jumHari);
    int total = 0;
    int angka[jumHari];

    for (int i = 0; i < jumHari; i++)
    {
       
        scanf("%d", &angka[i]);
        total = total + angka[i];
        if (max < angka[i])
        {
            max = angka[i];
        }
        
    }

    for (int i = 0; i < jumHari; i++)
    {
        if (angka[i] == max)
        {
            count = count + 1;
        }
        
    }
    int total2 = count * max;
    printf("Max : %d \n", max);
    printf("Count : %d \n", count);
    printf("days : ");

    for (size_t i = 0; i < jumHari; i++)
    {
        if (angka[i] == max)
        {
            printf("%ld ", i+1);
        }
        
    }
    printf("\nPercentage : %.3f%%", (double) total2 / total * 100);
    
    
}