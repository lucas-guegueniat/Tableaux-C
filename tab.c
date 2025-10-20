#include <stdlib.h>
#include <stdio.h>
int i = 0;

int mini(int t[], int size)
{
    int m = t[0];
    for (i = 1 ; i < size ; i++)
    {
        if (t[i] < m)
        {
            m = t[i];
        }
    }
    return m;
}

int imini(int t[], int size)
{
    int m = t[0];
    int im = 0;
    for (i = 1 ; i < size ; i++)
    {
        if (t[i] < m)
        {
            m = t[i];
            im = i;
        }
    }
    return im;
}

int maxi(int t[], int size)
{
    int m = t[0];
    for (i = 1 ; i < size ; i++)
    {
        if (t[i] > m)
        {
            m = t[i];
        }
    }
    return m;
}

int imaxi(int t[], int size)
{
    int m = t[0];
    int im = 0;
    for (i = 1 ; i < size ; i++)
    {
        if (t[i] > m)
        {
            m = t[i];
            im = i;
        }
    }
    return im;
}

int somme(int t[], int size)
{
    int s = 0;
    for (i = 0 ; i < size ; i++)
    {
        s += t[i];
    }
    return s;
}

double moyenne(int t[], int size)
{
    double s = 0;
    s = somme(t, size);
    s = s/size;
    return s;
}

int compte(int t[], int size, int lowest, int highest)
{
    int c = 0;
    for (i = 0 ; i < size ; i++)
    {
        if (t[i] >= lowest && t[i] <= highest)
        {
            c += 1;
        }
    }
    return c;
}

int est_trie(int t[], int size)
{
    int croi = 0;
    int decroi = 0;
    int trie = 0;
    for (i = 1 ; i < size ; i++)
    {
        if (t[i-1] < t[i]){
            croi = 1;
            trie = 1;
        }
        if (t[i-1] > t[i]){
            decroi = 1;
            trie = -1;
        }
        if (croi == decroi){
            trie = 0;
        }
    }
    return trie;
}

int main()
{
    int sw = 0;
    int t[100];
    int size = 10;
    for (i = 0 ; i < size ; i++)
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
    printf("Tableau trié ? : %d (1 croissant, -1 décroissant, 0 non trié)\n", est_trie(t, size));

    return 0;
}