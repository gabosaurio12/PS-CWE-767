#include <stdio.h>
#include <string.h>

int main()
{
    char correctPassword[] = "garurumon";
    char password[10];

    gets(password);

    if (strncmp(password, correctPassword, 10) == 0)
        printf("\nPassword correcto. Bienvenido!\n");
    else
        printf("\nAcceso denegado\n");
}