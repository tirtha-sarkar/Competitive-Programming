#include<stdio.h>
int main()
{
    int t, j, value = 0;
    char str1[4];

    scanf("%d", &t);
    gets(str1);

    while(t--)
    {
        gets(str1);
        for( j=0 ; j<3; j++)
        {
            if(str1[j] == '+')
            {
                value++;
                break;
            }
            else if(str1[j] == '-')
            {
                value--;
                break;
            }
        }


    }
    printf("%d\n",value);
    return 0;
}


