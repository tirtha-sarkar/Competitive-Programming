#include<stdio.h>
int main ()
{
    int t, lenght;
    char word [100];
    scanf("%d",&t);
    char c;
    scanf("%c",&c);

    while ( t-- )
    {
        gets (word);
        lenght = strlen (word);

        if (lenght > 10)
        {
            printf("%c", word [0]);
            printf("%d", lenght - 2);
            printf("%c\n", word [lenght -1]);
        }
        else
        {
            printf("%s\n", word);
        }
    }
    return 0;
}
