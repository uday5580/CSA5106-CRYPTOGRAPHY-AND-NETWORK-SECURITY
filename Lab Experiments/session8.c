
#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main()
{
    char plaintext[100];
    char keyword[] = "CIPHER";
    char cipher[27];
    int used[26] = {0};
    int i, j, k = 0;

    // Generate substitution alphabet using keyword

    for (i = 0; keyword[i] != '\0'; i++)
    {
        char ch = toupper(keyword[i]);

        if (!used[ch - 'A'])
        {
            cipher[k++] = ch;
            used[ch - 'A'] = 1;
        }
    }

    // Add remaining unused alphabets

    for (i = 0; i < 26; i++)
    {
        if (!used[i])
        {
            cipher[k++] = 'A' + i;
        }
    }

    cipher[26] = '\0';

    printf("Enter plaintext: ");
    scanf(" %[^\n]", plaintext);

    printf("\nSubstitution Alphabet:\n");
    printf("Plain : ABCDEFGHIJKLMNOPQRSTUVWXYZ\n");
    printf("Cipher: %s\n", cipher);

    // Encryption

    printf("\nEncrypted text: ");

    for (i = 0; plaintext[i] != '\0'; i++)
    {
        if (isupper(plaintext[i]))
        {
            j = plaintext[i] - 'A';
            printf("%c", cipher[j]);
        }
        else if (islower(plaintext[i]))
        {
            j = plaintext[i] - 'a';
            printf("%c", tolower(cipher[j]));
        }
        else
        {
            printf("%c", plaintext[i]);
        }
    }

    printf("\n");

    return 0;
}
