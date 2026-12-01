#define _CRT_SECURE_NO_DEPRECATE
#include <stdio.h>
#include <locale.h>
#include <string.h>

#define N 50

int task1();
int task1a();
int task1b();
int task2();

int main() {
    setlocale(LC_CTYPE, "RUS");
    task1();
    task1a();
    task1b();
    task2();
    return 0;
}

int task1() {
    char name[N], greeting[N + 20];
    puts("Пожалуйста, введите ваше имя: ");
    scanf("%49s", name);

    strcpy(greeting, "Привет, ");
    strcat(greeting, name);
    puts(greeting);
    return 0;
}

int task1a() {
    char name[N], greeting[N + 20];
    puts("Пожалуйста, введите ваше имя: ");
    scanf("%49s", name);

    for (int i = 0; name[i] != '\0'; i++)
        if (name[i] >= 'a' && name[i] <= 'z')
            name[i] = name[i] - 32;

    strcpy(greeting, "Привет, ");
    strcat(greeting, name);
    puts(greeting);
    return 0;
}

int task1b() {
    char name[N], greeting[N + 20];
    puts("Пожалуйста, введите ваше имя: ");
    scanf("%49s", name);

    strcpy(greeting, "Привет, ");
    strcat(greeting, name);

    while (strlen(greeting) < 40)
        strcat(greeting, "!");
    puts(greeting);
    return 0;
}

// Вариант 3
int task2() {
    char name[N];
    puts("Пожалуйста, введите ваше имя: ");
    scanf("%49s", name);

    if (strlen(name) >= 2) {
        char first = name[0];
        name[0] = name[1];
        name[1] = first;
    }

    printf("Привет, %s!\n", name);
    return 0;
}
