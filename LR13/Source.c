#define _CRT_SECURE_NO_WARNINGS
#include <locale.h>
#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>

#define MAXS 256

char* make_greeting(char* dst, const char* name);
char* to_upper_string(char* s);
char* pad_exclamations(char* s, int total_len);


char* dup_last(char* dst, const char* src);          
char* first_lower_rest_upper(char* dst, const char* src);
char* swap_first_two(char* dst, const char* src);      
char* underscore_before_last(char* dst, const char* src); 
char* reverse_string(char* dst, const char* src);         
char* remove_second(char* dst, const char* src);      
char* half_case(char* dst, const char* src);    
char* dots_after_three(char* dst, const char* src); 
char* space_after_each(char* dst, const char* src);
char* replace_a_with_at(char* dst, const char* src);
char* dash_penultimate(char* dst, const char* src);   
char* triple_first(char* dst, const char* src); 

char* second_shortest_word(const char* str, char* out);

int main()
{

    system("chcp 1251");
    setlocale(LC_ALL, "Russian");

    char name[50];
    char greeting[MAXS];
    char upper_name[50];
    char greeting_upper[MAXS];
    char greeting_pad[MAXS];

    puts("введите ваше им€: ");
    scanf("%49s", name);

    make_greeting(greeting, name);
    puts(greeting);

    strcpy(upper_name, name);
    to_upper_string(upper_name);
    make_greeting(greeting_upper, upper_name);
    printf("\nзаглавными буквами:\n");
    puts(greeting_upper);

    make_greeting(greeting_pad, name);
    pad_exclamations(greeting_pad, 40);
    printf("\nдлина строки 40 символов:\n");
    puts(greeting_pad);


    char t[MAXS], g[MAXS];

    // задание 2

    dup_last(t, name);
    make_greeting(g, t);
    printf("1) удвоение последней буквы: "); puts(g);

    first_lower_rest_upper(t, name);
    make_greeting(g, t);
    printf("2) перва€ строчна€, остальные прописные: "); puts(g);

    swap_first_two(t, name);
    make_greeting(g, t);
    printf("3) две первые буквы местами: "); puts(g);

    underscore_before_last(t, name);
    make_greeting(g, t);
    printf("4) подчЄркивание перед последней буквой: "); puts(g);

    reverse_string(t, name);
    make_greeting(g, t);
    printf("5) им€ наоборот: "); puts(g);

    remove_second(t, name);
    make_greeting(g, t);
    printf("6) без второй буквы: "); puts(g);

    half_case(t, name);
    make_greeting(g, t);
    printf("7) половина прописными, остальные строчными: "); puts(g);

    dots_after_three(t, name);
    make_greeting(g, t);
    printf("8) после трЄх букв три точки: "); puts(g);

    space_after_each(t, name);
    make_greeting(g, t);
    printf("9) пробел после каждой буквы: "); puts(g);

    replace_a_with_at(t, name);
    make_greeting(g, t);
    printf("10) буква 'а' заменена на @: "); puts(g);

    dash_penultimate(t, name);
    make_greeting(g, t);
    printf("11) предпоследн€€ буква заменена тире: "); puts(g);

    triple_first(t, name);
    make_greeting(g, t);
    printf("12) перва€ буква утроена: "); puts(g);

    // задание 3, вариант 18
    char line[MAXS];
    char answer[MAXS];

    printf("введите строку (слова через пробел): ");

    while (getchar() != '\n');
    if (fgets(line, sizeof(line), stdin) == NULL)
    {
        printf("ошибка чтени€ строки.\n");
        return 1;
    }

    second_shortest_word(line, answer);

    if (answer[0] != '\0')
    {
        printf("слово, больше которого только самое короткое : % s\n", answer);
    }
    else
    {
        printf("подход€щего слова нет.\n");
    }

    return 0;
}


char* make_greeting(char* dst, const char* name)
{
    strcpy(dst, "привет, ");
    strcat(dst, name);
    strcat(dst, "!");
    return dst;
}

char* to_upper_string(char* s)
{
    char* p = s;
    while (*p)
    {
        *p = (char)toupper((unsigned char)*p);
        p++;
    }
    return s;
}

char* pad_exclamations(char* s, int total_len)
{
    int len = (int)strlen(s);
    while (len < total_len)
    {
        s[len] = '!';
        len++;
    }
    s[len] = '\0';
    return s;
}

char* dup_last(char* dst, const char* src)
{
    char* d = dst;
    const char* s = src;

    while (*s)
    {
        *d++ = *s++;
    }

    if (d > dst)
    {
        *d++ = *(d - 1);
    }
    *d = '\0';
    return dst;
}

char* first_lower_rest_upper(char* dst, const char* src)
{
    char* d = dst;
    const char* s = src;
    int first = 1;

    while (*s)
    {
        unsigned char c = (unsigned char)*s;
        *d++ = (char)(first ? tolower(c) : toupper(c));
        first = 0;
        s++;
    }
    *d = '\0';
    return dst;
}

char* swap_first_two(char* dst, const char* src)
{
    int len = (int)strlen(src);
    if (len < 2)
    {
        strcpy(dst, src);
        return dst;
    }

    dst[0] = src[1];
    dst[1] = src[0];
    strcpy(dst + 2, src + 2);
    return dst;
}

char* underscore_before_last(char* dst, const char* src)
{
    int len = (int)strlen(src);
    char* d = dst;

    if (len < 2)
    {
        strcpy(dst, src);
        return dst;
    }

    for (int i = 0; i < len; i++)
    {
        if (i == len - 1) *d++ = '_';
        *d++ = src[i];
    }
    *d = '\0';
    return dst;
}

char* reverse_string(char* dst, const char* src)
{
    int len = (int)strlen(src);
    char* d = dst;

    for (int i = len - 1; i >= 0; i--)
    {
        *d++ = src[i];
    }
    *d = '\0';
    return dst;
}

char* remove_second(char* dst, const char* src)
{
    int len = (int)strlen(src);
    if (len < 2)
    {
        strcpy(dst, src);
        return dst;
    }

    dst[0] = src[0];
    strcpy(dst + 1, src + 2);
    return dst;
}

char* half_case(char* dst, const char* src)
{
    int len = (int)strlen(src);
    int half = len / 2;
    char* d = dst;

    for (int i = 0; i < len; i++)
    {
        unsigned char c = (unsigned char)src[i];
        *d++ = (char)((i < half) ? toupper(c) : tolower(c));
    }
    *d = '\0';
    return dst;
}

char* dots_after_three(char* dst, const char* src)
{
    int len = (int)strlen(src);
    if (len > 3)
    {
        strncpy(dst, src, 3);
        dst[3] = '.';
        dst[4] = '.';
        dst[5] = '.';
        dst[6] = '\0';
    }
    else
    {
        strcpy(dst, src);
    }
    return dst;
}

char* space_after_each(char* dst, const char* src)
{
    char* d = dst;
    const char* s = src;

    while (*s)
    {
        *d++ = *s++;
        *d++ = ' ';
    }
    *d = '\0';
    return dst;
}

char* replace_a_with_at(char* dst, const char* src)
{
    char* d = dst;
    const char* s = src;

    while (*s)
    {
        if (*s == 'а') *d++ = '@';
        else           *d++ = *s;
        s++;
    }
    *d = '\0';
    return dst;
}

char* dash_penultimate(char* dst, const char* src)
{
    int len = (int)strlen(src);
    if (len < 2)
    {
        strcpy(dst, src);
        return dst;
    }

    strcpy(dst, src);
    dst[len - 2] = '-';
    return dst;
}

char* triple_first(char* dst, const char* src)
{
    int len = (int)strlen(src);
    if (len == 0)
    {
        dst[0] = '\0';
        return dst;
    }

    dst[0] = src[0];
    dst[1] = src[0];
    dst[2] = src[0];
    strcpy(dst + 3, src + 1);
    return dst;
}

char* second_shortest_word(const char* str, char* out)
{
    const char* p = str;
    int min1 = 1000000;
    int min2 = 1000000;
    const char* best = NULL;
    int best_len = 0;

    out[0] = '\0';

    while (*p)
    {
        while (*p && isspace((unsigned char)*p)) p++;
        if (!*p) break;

        const char* start = p;
        while (*p && !isspace((unsigned char)*p)) p++;

        int len = (int)(p - start);
        if (len < min1) min1 = len;
    }

    if (min1 == 1000000)
    {
        return out;
    }

    p = str;
    while (*p)
    {
        while (*p && isspace((unsigned char)*p)) p++;
        if (!*p) break;

        const char* start = p;
        while (*p && !isspace((unsigned char)*p)) p++;

        int len = (int)(p - start);
        if (len > min1 && len < min2)
        {
            min2 = len;
            best = start;
            best_len = len;
        }
    }

    if (best == NULL)
    {
        return out;
    }

    strncpy(out, best, best_len);
    out[best_len] = '\0';
    return out;
}