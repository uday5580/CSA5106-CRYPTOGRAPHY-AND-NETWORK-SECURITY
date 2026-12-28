
#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main()
{
    char plaintext[100], key[100];
    int i, j = 0;
    int p, k, c;

    printf("Enter plaintext: ");
    scanf(" %[^\n]", plaintext);

    printf("Enter key: ");
    scanf("%99s", key);

    int keyLength = strlen(key);

    printf("\nEncrypted text: ");

    for (i = 0; plaintext[i] != '\0'; i++)
    {
        if (isalpha(plaintext[i]))
        {
            p = toupper(plaintext[i]) - 'A';
            k = toupper(key[j % keyLength]) - 'A';

            c = (p + k) % 26;

            if (islower(plaintext[i]))
                printf("%c", c + 'a');
            else
                printf("%c", c + 'A');

            j++;
        }
        else
        {
            printf("%c", plaintext[i]);
        }
    }

    printf("\n");

    return 0;
}
