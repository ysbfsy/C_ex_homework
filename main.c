#include <stdio.h>
#include <string.h>
#include <ctype.h>
#define N 200

int countf();
int SORTf();
void UPPERf();
int Strings_all_int_typf(char *str);
void Bubblesort(char str[][N],int n);
int tellcap(char c);
int tellmin(char c);

int main()
{
    char buf[N];

    gets(buf);

    if (strcmp(buf,"COUNT")== 0)
    {

        countf();
    }
    if (strcmp(buf,"SORT")== 0)
    {
        SORTf();
    }
    if (strcmp(buf,"UPPER")== 0)
    {
        UPPERf();
    }

    return 0;
}

int tellcap(char c)
{
    if (c >= 'a' && c <= 'z')
    {
        return 1;
    }
    else
    {
        return 0;
    }
}
int tellmin(char c)
{
    if (c >= 'A' && c <= 'Z')
    {
        return 1;
    }
    else
    {
        return 0;
    }
}
void Bubblesort(char str[][N],int n)
{
    int i,j;
    char temp[N];
    for( i=0;i<n-1;i++)
    {
        for(j=i+1;j<n;j++)
        {
            char p1[N], p2[N];
            strcpy(p1,str[i]);
            strcpy(p2,str[j]);
            if (strcmp(strlwr (p2),strlwr (p1) ) < 0)
            {
                strcpy(temp,str[i]);
                strcpy(str[i],str[j]);
                strcpy(str[j],temp);
            }
        }
    }
}
int Strings_all_int_typf(char *str)
{
    char *p =str;
    int counts = 0;
    for (int i=0; *(p+i)!='\0' ; i++)
    {
        int change_char_into_number = *(p + i) - 48;
        int a = change_char_into_number;
        if (a >= 0 && a <= 9) {
            counts++;

        }

    }

    if (strlen(str) == counts) {
        return 1;
    } else {
        return 0;
    }
}
int countf()
{
    char buf1[N];
    gets(buf1);
    //注意：空格判断要用单引号
    int  counts =0;
    char *p = buf1;
    if (Strings_all_int_typf(buf1))
    {
        printf("0");
        return 0;
    }
    while (*p != '\0')
    {
        while(*p == ' ' )
        {
            p++;

        }
        if (*p == '\0')
        {
            break;
        }
        counts++;
        while (*p != '\0' && ( isalnum((unsigned char)*p) || *p < 0 ))
        {
            p++;

        }
        if (*p == '\0')
        {
            break;
        }
    }

    printf("%d",counts);
    return 0;
}
int SORTf()
{
    int n;

    scanf("%d ",&n);
    getchar();
    char name[20][N];
    if (n < 1 || n > 20 )
    {
        printf("Invalid n");
        return 0;
    }
    for (int i=0;i<n;i++)
    {
        gets(*(name+i));
    }

    Bubblesort(name,n);
    for(int i=0; i<n; i++)
    {
        puts(*(name+i));
    }


}
void UPPERf()
{
    char name_all[N];
    gets(name_all);
    char *p = name_all;
    if(tellcap(*p))
    {
        *p-= 32;

    }
    while (*p != '\0')
    {
        p++;
        if (tellmin(*p))
        {
            *p += 32;
        }
        if (*p == ' ')
        {
            p++;
            if(tellcap(*p))
            {
                *p-= 32;
                continue;

            }


        }



    }
    puts(name_all);
}

