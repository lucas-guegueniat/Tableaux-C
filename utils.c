int mini(int t[], int size)
{
    int m = t[0];
    for (int i = 1 ; i < size ; i++)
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
    for (int i = 1 ; i < size ; i++)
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
    for (int i = 1 ; i < size ; i++)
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
    for (int i = 1 ; i < size ; i++)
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
    for (int i = 0 ; i < size ; i++)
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
    for (int i = 0 ; i < size ; i++)
    {
        if (t[i] >= lowest && t[i] <= highest)
        {
            c += 1;
        }
    }
    return c;
}