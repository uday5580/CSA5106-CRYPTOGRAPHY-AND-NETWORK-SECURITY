
#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main()
{
    char plaintext[100];
    char key[27];
    int i;

    printf("Enter plaintext: ");
    scanf(" %[^\n]", plaintext);

    printf("Enter 26-letter substitution key: ");
    scanf("%26s", key);

    // Check key length
    if (strlen(key) != 26)
    {
        printf("Invalid key! Enter exactly 26 letters.\n");
        return 0;
    }

    // Check whether key contains unique letters
    int used[26] = {0};

    for (i = 0; i < 26; i++)
    {
        key[i] = toupper(key[i]);

        if (key[i] < 'A' || key[i] > 'Z')
        {
            printf("Invalid key! Use only alphabets.\n");
            return 0;
        }

        if (used[key[i] - 'A'] == 1)
        {
            printf("Invalid key! Letters must be unique.\n");
            return 0;
        }

        used[key[i] - 'A'] = 1;
    }

    // Encryption
    printf("\nEncrypted text: ");

    for (i = 0; plaintext[i] != '\0'; i++)
    {
        if (isupper(plaintext[i]))
        {
            printf("%c", key[plaintext[i] - 'A']);
        }
        else if (islower(plaintext[i]))
        {
            printf("%c", tolower(key[plaintext[i] - 'a']));
        }
        else
        {
            printf("%c", plaintext[i]);
        }
    }

    printf("\n");

    return 0;
}
