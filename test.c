// Online C compiler (editor)
// Write and run C online using this editor.

#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int string_len(const char *cha);
void string_copy(char *dest, const char *src);

int main() {

    // char *str;
     char arr[] = "Hi1234567890";
    char str[20];

    string_copy(str, arr);
     printf("copied string %s and original string %s \n", str, arr);
    printf("copied string %d and original string %d\n", strlen(str), strlen(arr));
    printf("recurcive len str %d recursive len arr %d \n", string_len(str), string_len(arr));

    return 0;
}

int string_len(const char *cha)
{
    if(*cha == '\0')
        return 0;

    return 1 + string_len(cha + 1);
}

void string_copy(char *dest, const char *src)
{
    // while(*src != '\0')
    // {
    //     *dest = *src;
    //     src++;
    //     dest++;
    // }

    int i=0; 
    for(i=0; src[i] != '\0'; i++)
    {
        dest[i] = src[i];

    }
    dest[i] = '\0';

    //return *dest;
}


void string_re_copy(char *dest, const char *src, unsigned int n )
{
    *dest = *src;
    if(*src != '\0' && n>1)
    {
        string_re_copy(dest + 1, src + 1, n - 1);
    }
}

