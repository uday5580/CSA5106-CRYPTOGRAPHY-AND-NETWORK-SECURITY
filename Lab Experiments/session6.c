
#include <stdio.h>
#include <string.h>

int main()
{
    char ciphertext[200];
    int a = 3, b = 15;
    int p, c, i;
    int inverse = 0;

    printf("Enter ciphertext: ");
    scanf(" %[^\n]", ciphertext);

    // Find modular inverse of a
    for (i = 1; i < 26; i++)
    {
        if ((a * i) % 26 == 1)
        {
            inverse = i;
            break;
        }
    }

    // Decryption
    printf("\nDecrypted text: ");

    for (i = 0; ciphertext[i] != '\0'; i++)
    {
        if (ciphertext[i] >= 'A' &&
            ciphertext[i] <= 'Z')
        {
            c = ciphertext[i] - 'A';

            p = (inverse * (c - b + 26)) % 26;

            printf("%c", p + 'A');
        }
        else if (ciphertext[i] >= 'a' &&
                 ciphertext[i] <= 'z')
        {
            c = ciphertext[i] - 'a';

            p = (inverse * (c - b + 26)) % 26;

            printf("%c", p + 'a');
        }
        else
        {
            printf("%c", ciphertext[i]);
        }
    }

    printf("\n");

    return 0;
}
