#include <stdio.h>
#include <stdlib.h>
#include "utils.h"

int main()
{
    int sw = 0;
    int t[100];
    int size = 10;
    for (int i = 0 ; i < size ; i++)
    {
        t[i] = rand() % 50;
        printf("%d ", t[i]);
    }
    printf("\n");
    printf("Minimum du tableau = %d\n", mini(t, size));
    printf("Indice du minimum du tableau = %d\n", imini(t, size));
    printf("Maximum du tableau = %d\n", maxi(t, size));
    printf("Indice du maximum du tableau = %d\n", imaxi(t, size));
    printf("Somme du tableau = %d\n", somme(t, size));
    printf("Moyenne du tableau = %lf\n", moyenne(t, size));

    int lowest = t[rand() % size];
    int highest = t[rand() % size];
    if (lowest > highest)
    {
        sw = lowest;
        lowest = highest;
        highest = sw;
    }
    printf("Le nombre d'élément situés entre %d et %d = %d", lowest, highest, compte(t, size, lowest, highest));
    printf(" (en comptant les bornes)\n");

    return 0;
}